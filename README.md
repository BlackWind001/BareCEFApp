## To build

```
mkdir build
cd build
cmake -G "Xcode" -DPROJECT_ARCH="arm64" ..
```

After performing the above initial step, you can make changes to your source files and just run

```
# cd into the build directory if you already haven't
xcodebuild -project MyCEFApp.xcodeproj -configuration Debug -target MyCEFApp
```

to see the changes reflected.