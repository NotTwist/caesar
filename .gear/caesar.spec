Name:           caesar
Version:        0.1.0
Release:        alt1
Group:          Text tools
License:        MIT
URL:            https://github.com/NotTwist/caesar
Source:         %name-%version.tar
Summary:        Caesar cipher utility and library
BuildRequires:  autoconf automake libtool pkg-config gettext-tools libcheck-devel doxygen help2man

%description
Caesar cipher CLI tool and libcaesar shared library.

%package devel
Summary:        Development files for %name
Group:          Development/C
Requires:       %name = %version-%release

%description devel
Headers and development library for libcaesar.

%prep
%setup

%build
autoreconf -fi
%configure --disable-static
%make_build

%install
make install DESTDIR=%buildroot
rm -f %buildroot%_libdir/*.la
%find_lang %name

%check
make check

%files -f %name.lang
%doc doxygen-doc/html
%_bindir/caesar
%_libdir/libcaesar.so.*
%_mandir/man1/caesar.1*

%files devel
%_includedir/caesar.h
%_libdir/libcaesar.so

%changelog
* Sat Dec 26 2026 smur <smur352@gmail.com> 0.1.0-alt1
- Initial package
