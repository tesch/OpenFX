//
// ofx-swift-shim.h
//
// Created by Marcel Tesch on 2026-05-10.
// Think different.
//

#ifndef ofx_swift_shim_h
#define ofx_swift_shim_h

void* paramGetValue_swiftAccessor(void);
void* paramGetValueAtTime_swiftAccessor(void);
void* paramGetDerivative_swiftAccessor(void);
void* paramGetIntegral_swiftAccessor(void);
void* paramSetValue_swiftAccessor(void);
void* paramSetValueAtTime_swiftAccessor(void);

#endif
