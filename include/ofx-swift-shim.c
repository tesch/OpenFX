#include "ofx-swift-shim.h"

// Swift Shims

static OfxStatus (*paramGetValue_shimSwift)(OfxParamHandle paramHandle,
                                            va_list* args);

static OfxStatus (*paramGetValueAtTime_shimSwift)(OfxParamHandle paramHandle,
                                                  OfxTime time,
                                                  va_list* args);

static OfxStatus (*paramGetDerivative_shimSwift)(OfxParamHandle paramHandle,
                                                 OfxTime time,
                                                 va_list* args);

static OfxStatus (*paramGetIntegral_shimSwift)(OfxParamHandle paramHandle,
                                               OfxTime time1,
                                               OfxTime time2,
                                               va_list* args);

static OfxStatus (*paramSetValue_shimSwift)(OfxParamHandle paramHandle,
                                            va_list* args);

static OfxStatus (*paramSetValueAtTime_shimSwift)(OfxParamHandle paramHandle,
                                                  OfxTime time,
                                                  va_list* args);

// C Shims

OfxStatus paramGetValue_shimC(OfxParamHandle paramHandle,
                              ...)
{
    if (paramGetValue_shimSwift == NULL) return kOfxStatFailed;

    va_list args;
    va_start(args, paramHandle);
    OfxStatus result = paramGetValue_shimSwift(paramHandle, &args);
    va_end(args);

    return result;
}

OfxStatus paramGetValueAtTime_shimC(OfxParamHandle paramHandle,
                                    OfxTime time,
                                    ...)
{
    if (paramGetValueAtTime_shimSwift == NULL) return kOfxStatFailed;

    va_list args;
    va_start(args, time);
    OfxStatus result = paramGetValueAtTime_shimSwift(paramHandle, time, &args);
    va_end(args);

    return result;
}

OfxStatus paramGetDerivative_shimC(OfxParamHandle paramHandle,
                                   OfxTime time,
                                   ...)
{
    if (paramGetDerivative_shimSwift == NULL) return kOfxStatFailed;

    va_list args;
    va_start(args, time);
    OfxStatus result = paramGetDerivative_shimSwift(paramHandle, time, &args);
    va_end(args);

    return result;
}

OfxStatus paramGetIntegral_shimC(OfxParamHandle paramHandle,
                                 OfxTime time1,
                                 OfxTime time2,
                                 ...)
{
    if (paramGetIntegral_shimSwift == NULL) return kOfxStatFailed;

    va_list args;
    va_start(args, time2);
    OfxStatus result = paramGetIntegral_shimSwift(paramHandle, time1, time2, &args);
    va_end(args);

    return result;
}

OfxStatus paramSetValue_shimC(OfxParamHandle paramHandle,
                              ...)
{
    if (paramSetValue_shimSwift == NULL) return kOfxStatFailed;

    va_list args;
    va_start(args, paramHandle);
    OfxStatus result = paramSetValue_shimSwift(paramHandle, &args);
    va_end(args);

    return result;
}

OfxStatus paramSetValueAtTime_shimC(OfxParamHandle paramHandle,
                                    OfxTime time,
                                    ...)
{
    if (paramSetValueAtTime_shimSwift == NULL) return kOfxStatFailed;

    va_list args;
    va_start(args, time);
    OfxStatus result = paramSetValueAtTime_shimSwift(paramHandle, time, &args);
    va_end(args);

    return result;
}

// Accessors

void* paramGetValue_shim(OfxStatus (*paramGetValue)(OfxParamHandle paramHandle,
                                                    va_list* args))
{
    paramGetValue_shimSwift = paramGetValue;
    return paramGetValue_shimC;
}

void* paramGetValueAtTime_shim(OfxStatus (*paramGetValueAtTime)(OfxParamHandle paramHandle,
                                                                OfxTime time,
                                                                va_list* args))
{
    paramGetValueAtTime_shimSwift = paramGetValueAtTime;
    return paramGetValueAtTime_shimC;
}

void* paramGetDerivative_shim(OfxStatus (*paramGetDerivative)(OfxParamHandle paramHandle,
                                                              OfxTime time,
                                                              va_list* args))
{
    paramGetDerivative_shimSwift = paramGetDerivative;
    return paramGetDerivative_shimC;
}

void* paramGetIntegral_shim(OfxStatus (*paramGetIntegral)(OfxParamHandle paramHandle,
                                                          OfxTime time1,
                                                          OfxTime time2,
                                                          va_list* args))
{
    paramGetIntegral_shimSwift = paramGetIntegral;
    return paramGetIntegral_shimC;
}

void* paramSetValue_shim(OfxStatus (*paramSetValue)(OfxParamHandle paramHandle,
                                                    va_list* args))
{
    paramSetValue_shimSwift = paramSetValue;
    return paramSetValue_shimC;
}

void* paramSetValueAtTime_shim(OfxStatus (*paramSetValueAtTime)(OfxParamHandle paramHandle,
                                                                OfxTime time,
                                                                va_list* args))
{
    paramSetValueAtTime_shimSwift = paramSetValueAtTime;
    return paramSetValueAtTime_shimC;
}
