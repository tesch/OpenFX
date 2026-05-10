#include <stdio.h>
#include "ofx-native-v1.5_aces-v1.3_ocio-v2.3.h"
#include "ofx-swift-shim.h"
#include "ofxColour.h"
#include "ofxCore.h"
#include "ofxDialog.h"
#include "ofxDrawSuite.h"
#include "ofxGPURender.h"
#include "ofxImageEffect.h"
#include "ofxInteract.h"
#include "ofxKeySyms.h"
#include "ofxMemory.h"
#include "ofxMessage.h"
#include "ofxMultiThread.h"
#include "ofxOld.h"
#include "ofxOpenGLRender.h"
#include "ofxParam.h"
#include "ofxParametricParam.h"
#include "ofxPixels.h"
#include "ofxProgress.h"
#include "ofxProperty.h"
#include "ofxTimeLine.h"

// Swift Shims

OfxStatus paramGetValue_swiftShim(OfxParamHandle paramHandle,
                                  ...)
{
    printf("paramGetValue_swiftShim");
    return kOfxStatOK;
}

OfxStatus paramGetValueAtTime_swiftShim(OfxParamHandle paramHandle,
                                        OfxTime time,
                                        ...)
{
    printf("paramGetValueAtTime_swiftShim");
    return kOfxStatOK;
}

OfxStatus paramGetDerivative_swiftShim(OfxParamHandle paramHandle,
                                       OfxTime time,
                                       ...)
{
    printf("paramGetDerivative_swiftShim");
    return kOfxStatOK;
}

OfxStatus paramGetIntegral_swiftShim(OfxParamHandle paramHandle,
                                     OfxTime time1,
                                     OfxTime time2,
                                     ...)
{
    printf("paramGetIntegral_swiftShim");
    return kOfxStatOK;
}

OfxStatus paramSetValue_swiftShim(OfxParamHandle paramHandle,
                                  ...)
{
    printf("paramSetValue_swiftShim");
    return kOfxStatOK;
}

OfxStatus paramSetValueAtTime_swiftShim(OfxParamHandle paramHandle,
                                        OfxTime time,
                                        ...)
{
    printf("paramSetValueAtTime_swiftShim");
    return kOfxStatOK;
}

// Swift Accessors

void* paramGetValue_swiftAccessor()
{
    return paramGetValue_swiftShim;
}

void* paramGetValueAtTime_swiftAccessor()
{
    return paramGetValueAtTime_swiftShim;
}

void* paramGetDerivative_swiftAccessor()
{
    return paramGetDerivative_swiftShim;
}

void* paramGetIntegral_swiftAccessor()
{
    return paramGetIntegral_swiftShim;
}

void* paramSetValue_swiftAccessor()
{
    return paramSetValue_swiftShim;
}

void* paramSetValueAtTime_swiftAccessor()
{
    return paramSetValueAtTime_swiftShim;
}
