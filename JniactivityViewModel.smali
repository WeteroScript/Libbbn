.class public final Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;
.super Landroidx/lifecycle/ViewModel;
.source "JNIActivityViewModel.kt"

# interfaces
.implements Landroidx/lifecycle/ViewModelProvider$Factory;


# annotations
.annotation build Landroidx/compose/runtime/internal/StabilityInferred;
    parameters = 0x0
.end annotation

.annotation system Ldalvik/annotation/SourceDebugExtension;
    value = "SMAP\nJNIActivityViewModel.kt\nKotlin\n*S Kotlin\n*F\n+ 1 JNIActivityViewModel.kt\ncom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel\n+ 2 CoroutineExceptionHandler.kt\nkotlinx/coroutines/CoroutineExceptionHandlerKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 4 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 5 StateFlow.kt\nkotlinx/coroutines/flow/StateFlowKt\n*L\n1#1,935:1\n47#2,4:936\n1374#3:940\n1460#3,2:941\n1563#3:943\n1634#3,3:944\n1462#3,3:947\n295#3,2:950\n1563#3:953\n1634#3,3:954\n1563#3:957\n1634#3,3:958\n1#4:952\n230#5,5:961\n230#5,5:966\n*S KotlinDebug\n*F\n+ 1 JNIActivityViewModel.kt\ncom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel\n*L\n132#1:936,4\n473#1:940\n473#1:941,2\n475#1:943\n475#1:944,3\n473#1:947,3\n543#1:950,2\n822#1:953\n822#1:954,3\n830#1:957\n830#1:958,3\n837#1:961,5\n923#1:966,5\n*E\n"
.end annotation

.annotation runtime Lkotlin/Metadata;
    d1 = {
        "\u0000\u0084\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010 \n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\u0010\b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0010\u000b\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0010\t\n\u0002\b\n\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0010\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0000\n\u0002\u0010\u000e\n\u0000\n\u0002\u0018\u0002\n\u0002\b\u0004\n\u0002\u0018\u0002\n\u0002\b\u0005\n\u0002\u0018\u0002\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u0006\n\u0002\u0018\u0002\n\u0002\b\t\n\u0002\u0018\u0002\n\u0002\b\u0002\n\u0002\u0018\u0002\n\u0002\b\r\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0018\u0002\n\u0002\u0010\u0000\n\u0002\b\u0003\n\u0002\u0018\u0002\n\u0002\b\u000b\b\u0007\u0018\u00002\u00020\u00012\u00020\u0002BI\b\u0007\u0012\u0006\u0010\u0003\u001a\u00020\u0004\u0012\u0006\u0010\u0005\u001a\u00020\u0006\u0012\u0006\u0010\u0007\u001a\u00020\b\u0012\u0006\u0010\t\u001a\u00020\n\u0012\u0006\u0010\u000b\u001a\u00020\f\u0012\u0006\u0010\r\u001a\u00020\u000e\u0012\u0006\u0010\u000f\u001a\u00020\u0010\u0012\u0006\u0010\u0011\u001a\u00020\u0012¢\u0006\u0004\b\u0013\u0010\u0014J\u0006\u0010D\u001a\u00020EJ-\u0010F\u001a\u0002HG\"\u0004\b\u0000\u0010G2\u0006\u0010H\u001a\u00020I2\b\u0010J\u001a\u0004\u0018\u00010K2\u0006\u0010L\u001a\u00020MH\u0002¢\u0006\u0002\u0010NJ\b\u0010O\u001a\u00020EH\u0002J\u000e\u0010P\u001a\u00020E2\u0006\u0010Q\u001a\u00020RJ\u0006\u0010S\u001a\u00020EJ\u0016\u0010T\u001a\u00020E2\f\u0010U\u001a\b\u0012\u0004\u0012\u00020\u00170\u0016H\u0002J\u0016\u0010V\u001a\u00020E2\u0006\u0010W\u001a\u00020X2\u0006\u0010Y\u001a\u00020/J\u0018\u0010Z\u001a\u00020E2\u0006\u0010W\u001a\u00020X2\u0006\u0010[\u001a\u00020\\H\u0002J\u000e\u0010]\u001a\u00020E2\u0006\u0010^\u001a\u00020KJ\u000e\u0010_\u001a\u00020E2\u0006\u0010`\u001a\u00020KJ \u0010a\u001a\u00020E2\u0006\u0010b\u001a\u00020c2\u0006\u0010d\u001a\u00020K2\u0006\u0010e\u001a\u00020*H\u0002J\u0016\u0010f\u001a\u00020E2\u0006\u0010g\u001a\u00020#2\u0006\u0010h\u001a\u00020KJ\u0016\u0010i\u001a\u00020E2\u0006\u0010`\u001a\u00020K2\u0006\u0010h\u001a\u00020KJ\u0006\u0010j\u001a\u00020EJ\u0016\u0010k\u001a\u00020E2\u0006\u0010l\u001a\u00020mH\u0082@¢\u0006\u0002\u0010nJ \u0010o\u001a\u0004\u0018\u00010p2\u0006\u0010l\u001a\u00020m2\u0006\u0010d\u001a\u00020KH\u0082@¢\u0006\u0002\u0010qJ\u0006\u0010r\u001a\u00020EJ\u0016\u0010s\u001a\u00020E2\u0006\u0010t\u001a\u00020*2\u0006\u0010u\u001a\u00020*J\u0006\u0010v\u001a\u00020EJ\u0010\u0010w\u001a\u00020E2\b\b\u0001\u0010x\u001a\u00020#J\u0006\u0010y\u001a\u00020EJ\u0006\u0010z\u001a\u00020EJ\b\u0010{\u001a\u00020KH\u0002J¹\u0001\u0010|\u001a\u00020E\"\u0004\b\u0000\u0010G2&\u0010}\u001a\"\b\u0001\u0012\u0013\u0012\u0011\u0012\r\u0012\u000b\u0012\u0004\u0012\u0002HG\u0018\u00010\u0080\u00010\u007f\u0012\u0007\u0012\u0005\u0018\u00010\u0081\u00010~2\'\u0010\u0082\u0001\u001a\"\b\u0001\u0012\u0013\u0012\u0011\u0012\r\u0012\u000b\u0012\u0004\u0012\u0002HG\u0018\u00010\u0080\u00010\u007f\u0012\u0007\u0012\u0005\u0018\u00010\u0081\u00010~2\u0013\u0010\u0083\u0001\u001a\u000e\u0012\u0004\u0012\u0002HG\u0012\u0004\u0012\u00020E0~2\u0010\b\u0002\u0010\u0084\u0001\u001a\t\u0012\u0004\u0012\u00020E0\u0085\u00012\t\b\u0002\u0010\u0086\u0001\u001a\u00020#2\t\b\u0002\u0010\u0087\u0001\u001a\u00020#2\t\b\u0002\u0010\u0088\u0001\u001a\u00020#2\t\b\u0002\u0010\u0089\u0001\u001a\u000204H\u0082@¢\u0006\u0003\u0010\u008a\u0001J\t\u0010\u008b\u0001\u001a\u00020EH\u0002J\u0012\u0010\u008c\u0001\u001a\u00020E2\u0007\u0010\u008d\u0001\u001a\u00020KH\u0002J\u0010\u0010\u008e\u0001\u001a\u00020E2\u0007\u0010\u008f\u0001\u001a\u00020?R\u000e\u0010\u0003\u001a\u00020\u0004X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0005\u001a\u00020\u0006X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0007\u001a\u00020\bX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\t\u001a\u00020\nX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000b\u001a\u00020\fX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\r\u001a\u00020\u000eX\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u000f\u001a\u00020\u0010X\u0082\u0004¢\u0006\u0002\n\u0000R\u000e\u0010\u0011\u001a\u00020\u0012X\u0082\u0004¢\u0006\u0002\n\u0000R\u0014\u0010\u0015\u001a\b\u0012\u0004\u0012\u00020\u00170\u0016X\u0082\u000e¢\u0006\u0002\n\u0000R\u0010\u0010\u0018\u001a\u0004\u0018\u00010\u0019X\u0082\u000e¢\u0006\u0002\n\u0000R\u0014\u0010\u001a\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0017\u0010\u001d\u001a\b\u0012\u0004\u0012\u00020\u001c0\u001e8F¢\u0006\u0006\u001a\u0004\b\u001f\u0010 R\u001c\u0010!\u001a\u0010\u0012\f\u0012\n $*\u0004\u0018\u00010#0#0\"X\u0082\u0004¢\u0006\u0002\n\u0000R\u0017\u0010%\u001a\b\u0012\u0004\u0012\u00020#0&¢\u0006\b\n\u0000\u001a\u0004\b\'\u0010(R\u001c\u0010)\u001a\u0010\u0012\f\u0012\n $*\u0004\u0018\u00010*0*0\"X\u0082\u0004¢\u0006\u0002\n\u0000R\u0017\u0010+\u001a\b\u0012\u0004\u0012\u00020*0&8F¢\u0006\u0006\u001a\u0004\b+\u0010(R\u000e\u0010,\u001a\u00020-X\u0082\u0004¢\u0006\u0002\n\u0000R\u001d\u0010.\u001a\u000e\u0012\n\u0012\b\u0012\u0004\u0012\u00020/0\u00160\u001e¢\u0006\b\n\u0000\u001a\u0004\b0\u0010 R\u0011\u00101\u001a\u00020*8F¢\u0006\u0006\u001a\u0004\b1\u00102R\u0011\u00103\u001a\u0002048F¢\u0006\u0006\u001a\u0004\b5\u00106R\u0014\u00107\u001a\b\u0012\u0004\u0012\u00020#0\u001bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0017\u00108\u001a\b\u0012\u0004\u0012\u00020#0\u001e¢\u0006\b\n\u0000\u001a\u0004\b9\u0010 R\u0014\u0010:\u001a\b\u0012\u0004\u0012\u00020*0\u001bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0017\u0010;\u001a\b\u0012\u0004\u0012\u00020*0\u001e¢\u0006\b\n\u0000\u001a\u0004\b;\u0010 R\u0014\u0010<\u001a\b\u0012\u0004\u0012\u00020*0\u001bX\u0082\u0004¢\u0006\u0002\n\u0000R\u0017\u0010=\u001a\b\u0012\u0004\u0012\u00020*0\u001e¢\u0006\b\n\u0000\u001a\u0004\b=\u0010 R\u001a\u0010>\u001a\u00020?X\u0086\u000e¢\u0006\u000e\n\u0000\u001a\u0004\b@\u0010A\"\u0004\bB\u0010C¨\u0006\u0090\u0001²\u0006\n\u0010H\u001a\u00020IX\u008a\u0084\u0002"
    }
    d2 = {
        "Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;",
        "Landroidx/lifecycle/ViewModel;",
        "Landroidx/lifecycle/ViewModelProvider$Factory;",
        "application",
        "Landroid/app/Application;",
        "storeGateway",
        "Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;",
        "actionWithJson",
        "Lcom/blackhub/bronline/game/core/network/JNIActivityActionWithJSON;",
        "purchaseManager",
        "Lcom/blackhub/bronline/game/core/utils/payment/PurchaseManager;",
        "preferencesRepository",
        "Lcom/blackhub/bronline/game/core/preferences/PreferencesRepository;",
        "ttclidStorage",
        "Lcom/blackhub/bronline/analytics/AnalyticsTtclidStorageProvider;",
        "analyticsFirebaseIdsProvider",
        "Lcom/blackhub/bronline/analytics/AnalyticsFirebaseIdsProvider;",
        "adjustEngine",
        "Lcom/blackhub/bronline/analytics/AnalyticEngineAdjust;",
        "<init>",
        "(Landroid/app/Application;Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;Lcom/blackhub/bronline/game/core/network/JNIActivityActionWithJSON;Lcom/blackhub/bronline/game/core/utils/payment/PurchaseManager;Lcom/blackhub/bronline/game/core/preferences/PreferencesRepository;Lcom/blackhub/bronline/analytics/AnalyticsTtclidStorageProvider;Lcom/blackhub/bronline/analytics/AnalyticsFirebaseIdsProvider;Lcom/blackhub/bronline/analytics/AnalyticEngineAdjust;)V",
        "donate2StoreCatalogSnapshot",
        "",
        "Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;",
        "donate2CatalogRequest",
        "Lkotlinx/coroutines/Job;",
        "_configurationJsons",
        "Lkotlinx/coroutines/flow/MutableStateFlow;",
        "Lcom/blackhub/bronline/game/core/model/ConfigurationJsonModel;",
        "configurationJsons",
        "Lkotlinx/coroutines/flow/StateFlow;",
        "getConfigurationJsons",
        "()Lkotlinx/coroutines/flow/StateFlow;",
        "_audioFile",
        "Landroidx/lifecycle/MutableLiveData;",
        "",
        "kotlin.jvm.PlatformType",
        "audioFileId",
        "Landroidx/lifecycle/LiveData;",
        "getAudioFileId",
        "()Landroidx/lifecycle/LiveData;",
        "_isNeedToShowReview",
        "",
        "isNeedToShowReview",
        "coroutineExceptionHandler",
        "Lkotlinx/coroutines/CoroutineExceptionHandler;",
        "legacyStorefrontOffersState",
        "Lcom/blackhub/bronline/game/core/utils/payment/LegacyStorefrontOffer;",
        "getLegacyStorefrontOffersState",
        "isStorefrontVisible",
        "()Z",
        "emptyCatalogFallbackDelayMillis",
        "",
        "getEmptyCatalogFallbackDelayMillis",
        "()J",
        "_counterOfRequests",
        "counterOfRequests",
        "getCounterOfRequests",
        "_isFailedRequest",
        "isFailedRequest",
        "_isNeedRestart",
        "isNeedRestart",
        "calendarSavedPage",
        "Lcom/blackhub/bronline/game/gui/calendar/model/CalendarScreenType;",
        "getCalendarSavedPage",
        "()Lcom/blackhub/bronline/game/gui/calendar/model/CalendarScreenType;",
        "setCalendarSavedPage",
        "(Lcom/blackhub/bronline/game/gui/calendar/model/CalendarScreenType;)V",
        "onNativeInitFinish",
        "",
        "getListFromArchive",
        "T",
        "gson",
        "Lcom/google/gson/Gson;",
        "jsonPathInArchive",
        "",
        "type",
        "Ljava/lang/reflect/Type;",
        "(Lcom/google/gson/Gson;Ljava/lang/String;Ljava/lang/reflect/Type;)Ljava/lang/Object;",
        "requestJson",
        "onNewIntent",
        "intent",
        "Landroid/content/Intent;",
        "onGameServerEntered",
        "resolveParkedGooglePurchases",
        "packages",
        "startLegacyStorePurchaseFlow",
        "activity",
        "Landroidx/fragment/app/FragmentActivity;",
        "offer",
        "startStorePurchaseFlow",
        "spec",
        "Lcom/blackhub/bronline/game/core/utils/payment/PurchaseIntentSpec;",
        "startLegacyPurchaseFromNative",
        "productId",
        "startDonate2PurchaseFromNative",
        "packageCode",
        "handlePurchaseStartResult",
        "result",
        "Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStartResult;",
        "platform",
        "isDonate2",
        "openWebPurchaseFromNative",
        "bcAmount",
        "email",
        "openWebPackagePurchaseFromNative",
        "requestDonate2Packages",
        "fallbackToDonate2SiteCatalog",
        "donate2Api",
        "Lcom/blackhub/bronline/launcher/network/Donate2Api;",
        "(Lcom/blackhub/bronline/launcher/network/Donate2Api;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "fetchDonate2Packages",
        "Lcom/blackhub/bronline/game/model/remote/response/donate2/Donate2PackagesResponse;",
        "(Lcom/blackhub/bronline/launcher/network/Donate2Api;Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "disconnectPurchases",
        "connectPurchases",
        "isWithDouble",
        "isNeedToShowDonatePackage",
        "clearTuneItemStatus",
        "turnOnTheSound",
        "soundId",
        "turnOffTheSound",
        "showReview",
        "getDonate2Platform",
        "fetchData",
        "primaryApiCall",
        "Lkotlin/Function1;",
        "Lkotlin/coroutines/Continuation;",
        "Lretrofit2/Response;",
        "",
        "backupApiCall",
        "onSuccess",
        "onFailure",
        "Lkotlin/Function0;",
        "countOfErrorsFromServersRequest",
        "maxCountOfErrors",
        "maxCountOfErrorsReserve",
        "timeoutForRepeatRequest",
        "(Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function0;IIIJLkotlin/coroutines/Continuation;)Ljava/lang/Object;",
        "updateProgress",
        "showErrorDialogForRestart",
        "method",
        "saveCalendarPage",
        "selectedPage",
        "app_siteRelease"
    }
    k = 0x1
    mv = {
        0x2,
        0x2,
        0x0
    }
    xi = 0x30
.end annotation

.annotation build Lkotlin/jvm/internal/SourceDebugExtension;
    value = {
        "SMAP\nJNIActivityViewModel.kt\nKotlin\n*S Kotlin\n*F\n+ 1 JNIActivityViewModel.kt\ncom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel\n+ 2 CoroutineExceptionHandler.kt\nkotlinx/coroutines/CoroutineExceptionHandlerKt\n+ 3 _Collections.kt\nkotlin/collections/CollectionsKt___CollectionsKt\n+ 4 fake.kt\nkotlin/jvm/internal/FakeKt\n+ 5 StateFlow.kt\nkotlinx/coroutines/flow/StateFlowKt\n*L\n1#1,935:1\n47#2,4:936\n1374#3:940\n1460#3,2:941\n1563#3:943\n1634#3,3:944\n1462#3,3:947\n295#3,2:950\n1563#3:953\n1634#3,3:954\n1563#3:957\n1634#3,3:958\n1#4:952\n230#5,5:961\n230#5,5:966\n*S KotlinDebug\n*F\n+ 1 JNIActivityViewModel.kt\ncom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel\n*L\n132#1:936,4\n473#1:940\n473#1:941,2\n475#1:943\n475#1:944,3\n473#1:947,3\n543#1:950,2\n822#1:953\n822#1:954,3\n830#1:957\n830#1:958,3\n837#1:961,5\n923#1:966,5\n*E\n"
    }
.end annotation


# static fields
.field public static final $stable:I = 0x8


# instance fields
.field private final _audioFile:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final _configurationJsons:Lkotlinx/coroutines/flow/MutableStateFlow;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlinx/coroutines/flow/MutableStateFlow<",
            "Lcom/blackhub/bronline/game/core/model/ConfigurationJsonModel;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final _counterOfRequests:Lkotlinx/coroutines/flow/MutableStateFlow;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlinx/coroutines/flow/MutableStateFlow<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final _isFailedRequest:Lkotlinx/coroutines/flow/MutableStateFlow;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlinx/coroutines/flow/MutableStateFlow<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final _isNeedRestart:Lkotlinx/coroutines/flow/MutableStateFlow;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlinx/coroutines/flow/MutableStateFlow<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final _isNeedToShowReview:Landroidx/lifecycle/MutableLiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/MutableLiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final actionWithJson:Lcom/blackhub/bronline/game/core/network/JNIActivityActionWithJSON;
    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final adjustEngine:Lcom/blackhub/bronline/analytics/AnalyticEngineAdjust;
    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final analyticsFirebaseIdsProvider:Lcom/blackhub/bronline/analytics/AnalyticsFirebaseIdsProvider;
    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final application:Landroid/app/Application;
    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final audioFileId:Landroidx/lifecycle/LiveData;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private calendarSavedPage:Lcom/blackhub/bronline/game/gui/calendar/model/CalendarScreenType;
    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final coroutineExceptionHandler:Lkotlinx/coroutines/CoroutineExceptionHandler;
    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final counterOfRequests:Lkotlinx/coroutines/flow/StateFlow;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlinx/coroutines/flow/StateFlow<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private donate2CatalogRequest:Lkotlinx/coroutines/Job;
    .annotation build Lorg/jetbrains/annotations/Nullable;
    .end annotation
.end field

.field private volatile donate2StoreCatalogSnapshot:Ljava/util/List;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Ljava/util/List<",
            "Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final isFailedRequest:Lkotlinx/coroutines/flow/StateFlow;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlinx/coroutines/flow/StateFlow<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final isNeedRestart:Lkotlinx/coroutines/flow/StateFlow;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlinx/coroutines/flow/StateFlow<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final legacyStorefrontOffersState:Lkotlinx/coroutines/flow/StateFlow;
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "Lkotlinx/coroutines/flow/StateFlow<",
            "Ljava/util/List<",
            "Lcom/blackhub/bronline/game/core/utils/payment/LegacyStorefrontOffer;",
            ">;>;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final preferencesRepository:Lcom/blackhub/bronline/game/core/preferences/PreferencesRepository;
    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final purchaseManager:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseManager;
    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;
    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field

.field private final ttclidStorage:Lcom/blackhub/bronline/analytics/AnalyticsTtclidStorageProvider;
    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation
.end field


# direct methods
.method public static synthetic $r8$lambda$5PqLQklPxVFZQBVLJf4pfa7UlS4()Lcom/google/gson/Gson;
    .registers 1

    .line 0
    invoke-static {}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->requestJson$lambda$1()Lcom/google/gson/Gson;

    move-result-object v0

    return-object v0
.end method

.method public static synthetic $r8$lambda$aAyKr08V1taS9yW8ydxSadkM52Q()Lkotlin/Unit;
    .registers 1

    .line 0
    invoke-static {}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->fetchData$lambda$11()Lkotlin/Unit;

    move-result-object v0

    return-object v0
.end method

.method static constructor <clinit>()V
    .registers 0

    .line 0
    return-void
.end method

.method public constructor <init>(Landroid/app/Application;Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;Lcom/blackhub/bronline/game/core/network/JNIActivityActionWithJSON;Lcom/blackhub/bronline/game/core/utils/payment/PurchaseManager;Lcom/blackhub/bronline/game/core/preferences/PreferencesRepository;Lcom/blackhub/bronline/analytics/AnalyticsTtclidStorageProvider;Lcom/blackhub/bronline/analytics/AnalyticsFirebaseIdsProvider;Lcom/blackhub/bronline/analytics/AnalyticEngineAdjust;)V
    .registers 43
    .param p1  # Landroid/app/Application;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param
    .param p2  # Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param
    .param p3  # Lcom/blackhub/bronline/game/core/network/JNIActivityActionWithJSON;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param
    .param p4  # Lcom/blackhub/bronline/game/core/utils/payment/PurchaseManager;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param
    .param p5  # Lcom/blackhub/bronline/game/core/preferences/PreferencesRepository;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param
    .param p6  # Lcom/blackhub/bronline/analytics/AnalyticsTtclidStorageProvider;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param
    .param p7  # Lcom/blackhub/bronline/analytics/AnalyticsFirebaseIdsProvider;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param
    .param p8  # Lcom/blackhub/bronline/analytics/AnalyticEngineAdjust;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param
    .annotation runtime Ljavax/inject/Inject;
    .end annotation

    move-object/from16 v0, p0

    move-object/from16 v1, p1

    move-object/from16 v2, p2

    move-object/from16 v3, p3

    move-object/from16 v4, p4

    move-object/from16 v5, p5

    move-object/from16 v6, p6

    move-object/from16 v7, p7

    move-object/from16 v8, p8

    const-string v9, "application"

    invoke-static {v1, v9}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string/jumbo v9, "storeGateway"

    invoke-static {v2, v9}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v9, "actionWithJson"

    invoke-static {v3, v9}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v9, "purchaseManager"

    invoke-static {v4, v9}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v9, "preferencesRepository"

    invoke-static {v5, v9}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string/jumbo v9, "ttclidStorage"

    invoke-static {v6, v9}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v9, "analyticsFirebaseIdsProvider"

    invoke-static {v7, v9}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v9, "adjustEngine"

    invoke-static {v8, v9}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 116
    invoke-direct {v0}, Landroidx/lifecycle/ViewModel;-><init>()V

    .line 108
    iput-object v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->application:Landroid/app/Application;

    .line 109
    iput-object v2, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    .line 110
    iput-object v3, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->actionWithJson:Lcom/blackhub/bronline/game/core/network/JNIActivityActionWithJSON;

    .line 111
    iput-object v4, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->purchaseManager:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseManager;

    .line 112
    iput-object v5, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->preferencesRepository:Lcom/blackhub/bronline/game/core/preferences/PreferencesRepository;

    .line 113
    iput-object v6, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->ttclidStorage:Lcom/blackhub/bronline/analytics/AnalyticsTtclidStorageProvider;

    .line 114
    iput-object v7, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->analyticsFirebaseIdsProvider:Lcom/blackhub/bronline/analytics/AnalyticsFirebaseIdsProvider;

    .line 115
    iput-object v8, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->adjustEngine:Lcom/blackhub/bronline/analytics/AnalyticEngineAdjust;

    .line 119
    invoke-static {}, Lkotlin/collections/CollectionsKt;->emptyList()Ljava/util/List;

    move-result-object v1

    iput-object v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->donate2StoreCatalogSnapshot:Ljava/util/List;

    .line 123
    new-instance v3, Lcom/blackhub/bronline/game/core/model/ConfigurationJsonModel;

    const v32, 0xfffffff

    const/16 v33, 0x0

    const/4 v4, 0x0

    const/4 v5, 0x0

    const/4 v6, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/4 v10, 0x0

    const/4 v11, 0x0

    const/4 v12, 0x0

    const/4 v13, 0x0

    const/4 v14, 0x0

    const/4 v15, 0x0

    const/16 v16, 0x0

    const/16 v17, 0x0

    const/16 v18, 0x0

    const/16 v19, 0x0

    const/16 v20, 0x0

    const/16 v21, 0x0

    const/16 v22, 0x0

    const/16 v23, 0x0

    const/16 v24, 0x0

    const/16 v25, 0x0

    const/16 v26, 0x0

    const/16 v27, 0x0

    const/16 v28, 0x0

    const/16 v29, 0x0

    const/16 v30, 0x0

    const/16 v31, 0x0

    invoke-direct/range {v3 .. v33}, Lcom/blackhub/bronline/game/core/model/ConfigurationJsonModel;-><init>(Ljava/util/List;Ljava/util/List;Ljava/util/List;Ljava/util/List;Lcom/blackhub/bronline/game/gui/familysystem/data/FamilySystemList;Lcom/blackhub/bronline/game/model/remote/response/calendar/CalendarResponse;Lcom/blackhub/bronline/game/model/remote/response/bprewards/BpRewardsResponse;Lcom/blackhub/bronline/game/gui/craft/model/response/CraftItemsJsonResponse;Lcom/blackhub/bronline/game/gui/craft/model/response/CraftCategoriesResponse;Lcom/blackhub/bronline/game/gui/craft/model/response/CommonFilterCategoriesResponse;Lcom/blackhub/bronline/game/gui/craft/model/response/CommonFilterCategoriesResponse;Lcom/blackhub/bronline/game/gui/craft/model/response/MarketDeliveryFiltersResponse;Lcom/blackhub/bronline/game/model/remote/response/tanpin/TanpinBannerDataResponse;Lcom/blackhub/bronline/game/model/remote/response/videoplayer/PlayerResponse;Lcom/blackhub/bronline/game/model/remote/response/marketplace/MarketplaceLimitsResponse;Lcom/blackhub/bronline/game/model/remote/response/holidayevents/HolidayEventsResponse;Lcom/blackhub/bronline/game/model/remote/response/cases/CasesResponse;Lcom/blackhub/bronline/game/gui/fractions/data/FractionsDocumentsObjList;Lcom/blackhub/bronline/game/gui/fractions/data/FractionsShopList;Lcom/blackhub/bronline/game/gui/fractions/data/FractionQuestsObj;Ljava/util/List;Ljava/util/List;Lcom/blackhub/bronline/game/model/remote/response/blackpass/BlackPassItems;Lcom/blackhub/bronline/game/gui/smieditor/data/SmiList;Ljava/util/List;Ljava/util/List;Ljava/util/List;Ljava/util/List;ILkotlin/jvm/internal/DefaultConstructorMarker;)V

    invoke-static {v3}, Lkotlinx/coroutines/flow/StateFlowKt;->MutableStateFlow(Ljava/lang/Object;)Lkotlinx/coroutines/flow/MutableStateFlow;

    move-result-object v1

    iput-object v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_configurationJsons:Lkotlinx/coroutines/flow/MutableStateFlow;

    .line 126
    new-instance v1, Landroidx/lifecycle/MutableLiveData;

    const/4 v3, 0x0

    invoke-static {v3}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v3

    invoke-direct {v1, v3}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_audioFile:Landroidx/lifecycle/MutableLiveData;

    .line 127
    iput-object v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->audioFileId:Landroidx/lifecycle/LiveData;

    .line 129
    new-instance v1, Landroidx/lifecycle/MutableLiveData;

    sget-object v4, Ljava/lang/Boolean;->FALSE:Ljava/lang/Boolean;

    invoke-direct {v1, v4}, Landroidx/lifecycle/MutableLiveData;-><init>(Ljava/lang/Object;)V

    iput-object v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_isNeedToShowReview:Landroidx/lifecycle/MutableLiveData;

    .line 936
    sget-object v1, Lkotlinx/coroutines/CoroutineExceptionHandler;->Key:Lkotlinx/coroutines/CoroutineExceptionHandler$Key;

    new-instance v5, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$special$$inlined$CoroutineExceptionHandler$1;

    invoke-direct {v5, v1}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$special$$inlined$CoroutineExceptionHandler$1;-><init>(Lkotlinx/coroutines/CoroutineExceptionHandler$Key;)V

    .line 132
    iput-object v5, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->coroutineExceptionHandler:Lkotlinx/coroutines/CoroutineExceptionHandler;

    .line 137
    invoke-interface {v2}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->getLegacyOffersState()Lkotlinx/coroutines/flow/StateFlow;

    move-result-object v1

    iput-object v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->legacyStorefrontOffersState:Lkotlinx/coroutines/flow/StateFlow;

    .line 143
    invoke-static {v3}, Lkotlinx/coroutines/flow/StateFlowKt;->MutableStateFlow(Ljava/lang/Object;)Lkotlinx/coroutines/flow/MutableStateFlow;

    move-result-object v1

    iput-object v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_counterOfRequests:Lkotlinx/coroutines/flow/MutableStateFlow;

    .line 144
    invoke-static {v1}, Lkotlinx/coroutines/flow/FlowKt;->asStateFlow(Lkotlinx/coroutines/flow/MutableStateFlow;)Lkotlinx/coroutines/flow/StateFlow;

    move-result-object v1

    iput-object v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->counterOfRequests:Lkotlinx/coroutines/flow/StateFlow;

    .line 146
    invoke-static {v4}, Lkotlinx/coroutines/flow/StateFlowKt;->MutableStateFlow(Ljava/lang/Object;)Lkotlinx/coroutines/flow/MutableStateFlow;

    move-result-object v1

    iput-object v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_isFailedRequest:Lkotlinx/coroutines/flow/MutableStateFlow;

    .line 147
    invoke-static {v1}, Lkotlinx/coroutines/flow/FlowKt;->asStateFlow(Lkotlinx/coroutines/flow/MutableStateFlow;)Lkotlinx/coroutines/flow/StateFlow;

    move-result-object v1

    iput-object v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->isFailedRequest:Lkotlinx/coroutines/flow/StateFlow;

    .line 149
    invoke-static {v4}, Lkotlinx/coroutines/flow/StateFlowKt;->MutableStateFlow(Ljava/lang/Object;)Lkotlinx/coroutines/flow/MutableStateFlow;

    move-result-object v1

    iput-object v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_isNeedRestart:Lkotlinx/coroutines/flow/MutableStateFlow;

    .line 150
    invoke-static {v1}, Lkotlinx/coroutines/flow/FlowKt;->asStateFlow(Lkotlinx/coroutines/flow/MutableStateFlow;)Lkotlinx/coroutines/flow/StateFlow;

    move-result-object v1

    iput-object v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->isNeedRestart:Lkotlinx/coroutines/flow/StateFlow;

    .line 152
    sget-object v1, Lcom/blackhub/bronline/game/gui/calendar/model/CalendarScreenType;->NONE:Lcom/blackhub/bronline/game/gui/calendar/model/CalendarScreenType;

    iput-object v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->calendarSavedPage:Lcom/blackhub/bronline/game/gui/calendar/model/CalendarScreenType;

    .line 157
    new-instance v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$1;

    const/4 v2, 0x0

    invoke-direct {v1, v0, v2}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$1;-><init>(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;Lkotlin/coroutines/Continuation;)V

    const/4 v3, 0x1

    invoke-static {v0, v2, v1, v3, v2}, Lcom/blackhub/bronline/game/core/extension/ViewModelExtensionKt;->launchOnDefault$default(Landroidx/lifecycle/ViewModel;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    move-object/from16 v0, p1
    invoke-static {v0}, Lcom/blackhub/bronline/bypass/BypassLoader;->init(Landroid/content/Context;)V

    return-void
.end method

.method public static final synthetic access$fallbackToDonate2SiteCatalog(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;Lcom/blackhub/bronline/launcher/network/Donate2Api;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .registers 3

    .line 107
    invoke-direct {p0, p1, p2}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->fallbackToDonate2SiteCatalog(Lcom/blackhub/bronline/launcher/network/Donate2Api;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$fetchData(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function0;IIIJLkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .registers 11

    .line 107
    invoke-direct/range {p0 .. p10}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->fetchData(Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function0;IIIJLkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$fetchData$retry(IILkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;JILkotlin/jvm/functions/Function0;IZLkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .registers 13

    .line 107
    invoke-static/range {p0 .. p12}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->fetchData$retry(IILkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;JILkotlin/jvm/functions/Function0;IZLkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$fetchDonate2Packages(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;Lcom/blackhub/bronline/launcher/network/Donate2Api;Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .registers 4

    .line 107
    invoke-direct {p0, p1, p2, p3}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->fetchDonate2Packages(Lcom/blackhub/bronline/launcher/network/Donate2Api;Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$getActionWithJson$p(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;)Lcom/blackhub/bronline/game/core/network/JNIActivityActionWithJSON;
    .registers 1

    .line 107
    iget-object p0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->actionWithJson:Lcom/blackhub/bronline/game/core/network/JNIActivityActionWithJSON;

    return-object p0
.end method

.method public static final synthetic access$getDonate2CatalogRequest$p(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;)Lkotlinx/coroutines/Job;
    .registers 1

    .line 107
    iget-object p0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->donate2CatalogRequest:Lkotlinx/coroutines/Job;

    return-object p0
.end method

.method public static final synthetic access$getDonate2Platform(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;)Ljava/lang/String;
    .registers 1

    .line 107
    invoke-direct {p0}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->getDonate2Platform()Ljava/lang/String;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$getDonate2StoreCatalogSnapshot$p(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;)Ljava/util/List;
    .registers 1

    .line 107
    iget-object p0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->donate2StoreCatalogSnapshot:Ljava/util/List;

    return-object p0
.end method

.method public static final synthetic access$getListFromArchive(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;Lcom/google/gson/Gson;Ljava/lang/String;Ljava/lang/reflect/Type;)Ljava/lang/Object;
    .registers 4

    .line 107
    invoke-direct {p0, p1, p2, p3}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->getListFromArchive(Lcom/google/gson/Gson;Ljava/lang/String;Ljava/lang/reflect/Type;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$getPurchaseManager$p(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;)Lcom/blackhub/bronline/game/core/utils/payment/PurchaseManager;
    .registers 1

    .line 107
    iget-object p0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->purchaseManager:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseManager;

    return-object p0
.end method

.method public static final synthetic access$getStoreGateway$p(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;)Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;
    .registers 1

    .line 107
    iget-object p0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    return-object p0
.end method

.method public static final synthetic access$get_configurationJsons$p(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;)Lkotlinx/coroutines/flow/MutableStateFlow;
    .registers 1

    .line 107
    iget-object p0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_configurationJsons:Lkotlinx/coroutines/flow/MutableStateFlow;

    return-object p0
.end method

.method public static final synthetic access$handlePurchaseStartResult(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStartResult;Ljava/lang/String;Z)V
    .registers 4

    .line 107
    invoke-direct {p0, p1, p2, p3}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->handlePurchaseStartResult(Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStartResult;Ljava/lang/String;Z)V

    return-void
.end method

.method public static final synthetic access$requestJson$lambda$2(Lkotlin/Lazy;)Lcom/google/gson/Gson;
    .registers 1

    .line 107
    invoke-static {p0}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->requestJson$lambda$2(Lkotlin/Lazy;)Lcom/google/gson/Gson;

    move-result-object p0

    return-object p0
.end method

.method public static final synthetic access$resolveParkedGooglePurchases(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;Ljava/util/List;)V
    .registers 2

    .line 107
    invoke-direct {p0, p1}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->resolveParkedGooglePurchases(Ljava/util/List;)V

    return-void
.end method

.method public static final synthetic access$setDonate2StoreCatalogSnapshot$p(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;Ljava/util/List;)V
    .registers 2

    .line 107
    iput-object p1, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->donate2StoreCatalogSnapshot:Ljava/util/List;

    return-void
.end method

.method private final fallbackToDonate2SiteCatalog(Lcom/blackhub/bronline/launcher/network/Donate2Api;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .registers 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/blackhub/bronline/launcher/network/Donate2Api;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lkotlin/Unit;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    instance-of v0, p2, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fallbackToDonate2SiteCatalog$1;

    if-eqz v0, :cond_13

    move-object v0, p2

    check-cast v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fallbackToDonate2SiteCatalog$1;

    iget v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fallbackToDonate2SiteCatalog$1;->label:I

    const/high16 v2, -0x80000000

    and-int v3, v1, v2

    if-eqz v3, :cond_13

    sub-int/2addr v1, v2

    iput v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fallbackToDonate2SiteCatalog$1;->label:I

    goto :goto_18

    :cond_13
    new-instance v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fallbackToDonate2SiteCatalog$1;

    invoke-direct {v0, p0, p2}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fallbackToDonate2SiteCatalog$1;-><init>(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;Lkotlin/coroutines/Continuation;)V

    :goto_18
    iget-object p2, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fallbackToDonate2SiteCatalog$1;->result:Ljava/lang/Object;

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v1

    .line 749
    iget v2, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fallbackToDonate2SiteCatalog$1;->label:I

    const/4 v3, 0x1

    if-eqz v2, :cond_35

    if-ne v2, v3, :cond_2d

    iget-object p1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fallbackToDonate2SiteCatalog$1;->L$0:Ljava/lang/Object;

    check-cast p1, Lcom/blackhub/bronline/launcher/network/Donate2Api;

    invoke-static {p2}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    goto :goto_50

    :cond_2d
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string p2, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, p2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_35
    invoke-static {p2}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 752
    invoke-static {}, Lkotlin/collections/CollectionsKt;->emptyList()Ljava/util/List;

    move-result-object p2

    iput-object p2, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->donate2StoreCatalogSnapshot:Ljava/util/List;

    .line 754
    invoke-static {p1}, Lkotlin/coroutines/jvm/internal/SpillingKt;->nullOutSpilledVariable(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p2

    iput-object p2, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fallbackToDonate2SiteCatalog$1;->L$0:Ljava/lang/Object;

    iput v3, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fallbackToDonate2SiteCatalog$1;->label:I

    const-string/jumbo p2, "site"

    invoke-direct {p0, p1, p2, v0}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->fetchDonate2Packages(Lcom/blackhub/bronline/launcher/network/Donate2Api;Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p2

    if-ne p2, v1, :cond_50

    return-object v1

    :cond_50
    :goto_50
    check-cast p2, Lcom/blackhub/bronline/game/model/remote/response/donate2/Donate2PackagesResponse;

    if-nez p2, :cond_57

    .line 757
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1

    .line 759
    :cond_57
    sget-object p1, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->INSTANCE:Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;

    .line 761
    invoke-static {}, Lcom/blackhub/bronline/game/core/JNILib;->isX2()Z

    move-result v0

    .line 759
    invoke-virtual {p1, p2, v0}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->deliverDonate2SitePackages(Lcom/blackhub/bronline/game/model/remote/response/donate2/Donate2PackagesResponse;Z)V

    .line 763
    sget-object p1, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object p1
.end method

.method private final fetchData(Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function0;IIIJLkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .registers 26
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lretrofit2/Response<",
            "TT;>;>;+",
            "Ljava/lang/Object;",
            ">;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lretrofit2/Response<",
            "TT;>;>;+",
            "Ljava/lang/Object;",
            ">;",
            "Lkotlin/jvm/functions/Function1<",
            "-TT;",
            "Lkotlin/Unit;",
            ">;",
            "Lkotlin/jvm/functions/Function0<",
            "Lkotlin/Unit;",
            ">;IIIJ",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lkotlin/Unit;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    const/16 v13, 0x600

    const/4 v14, 0x0

    const/4 v10, 0x0

    const/4 v11, 0x0

    move-object v5, p0

    move-object/from16 v3, p1

    move-object/from16 v2, p2

    move-object/from16 v4, p3

    move-object/from16 v9, p4

    move/from16 v0, p5

    move/from16 v1, p6

    move/from16 v8, p7

    move-wide/from16 v6, p8

    move-object/from16 v12, p10

    .line 919
    invoke-static/range {v0 .. v14}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->fetchData$retry$default(IILkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;JILkotlin/jvm/functions/Function0;IZLkotlin/coroutines/Continuation;ILjava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v1

    if-ne v0, v1, :cond_23

    return-object v0

    :cond_23
    sget-object v0, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object v0
.end method

.method static synthetic fetchData$default(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function0;IIIJLkotlin/coroutines/Continuation;ILjava/lang/Object;)Ljava/lang/Object;
    .registers 26

    move/from16 v0, p11

    and-int/lit8 v1, v0, 0x8

    if-eqz v1, :cond_d

    .line 869
    new-instance v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$$ExternalSyntheticLambda1;

    invoke-direct {v1}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$$ExternalSyntheticLambda1;-><init>()V

    move-object v6, v1

    goto :goto_f

    :cond_d
    move-object/from16 v6, p4

    :goto_f
    and-int/lit8 v1, v0, 0x10

    if-eqz v1, :cond_16

    const/4 v1, 0x0

    move v7, v1

    goto :goto_18

    :cond_16
    move/from16 v7, p5

    :goto_18
    and-int/lit8 v1, v0, 0x20

    if-eqz v1, :cond_1f

    const/4 v1, 0x2

    move v8, v1

    goto :goto_21

    :cond_1f
    move/from16 v8, p6

    :goto_21
    and-int/lit8 v1, v0, 0x40

    if-eqz v1, :cond_28

    const/4 v1, 0x4

    move v9, v1

    goto :goto_2a

    :cond_28
    move/from16 v9, p7

    :goto_2a
    and-int/lit16 v0, v0, 0x80

    if-eqz v0, :cond_39

    const-wide/16 v0, 0x1388

    move-wide v10, v0

    :goto_31
    move-object v2, p0

    move-object v3, p1

    move-object v4, p2

    move-object/from16 v5, p3

    move-object/from16 v12, p10

    goto :goto_3c

    :cond_39
    move-wide/from16 v10, p8

    goto :goto_31

    .line 865
    :goto_3c
    invoke-direct/range {v2 .. v12}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->fetchData(Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function0;IIIJLkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method private static final fetchData$lambda$11()Lkotlin/Unit;
    .registers 1

    .line 869
    sget-object v0, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object v0
.end method

.method private static final fetchData$retry(IILkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;JILkotlin/jvm/functions/Function0;IZLkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .registers 34
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(II",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lretrofit2/Response<",
            "TT;>;>;+",
            "Ljava/lang/Object;",
            ">;",
            "Lkotlin/jvm/functions/Function1<",
            "-",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lretrofit2/Response<",
            "TT;>;>;+",
            "Ljava/lang/Object;",
            ">;",
            "Lkotlin/jvm/functions/Function1<",
            "-TT;",
            "Lkotlin/Unit;",
            ">;",
            "Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;",
            "JI",
            "Lkotlin/jvm/functions/Function0<",
            "Lkotlin/Unit;",
            ">;IZ",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lkotlin/Unit;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    move-object/from16 v0, p12

    instance-of v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;

    if-eqz v1, :cond_15

    move-object v1, v0

    check-cast v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;

    iget v2, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->label:I

    const/high16 v3, -0x80000000

    and-int v4, v2, v3

    if-eqz v4, :cond_15

    sub-int/2addr v2, v3

    iput v2, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->label:I

    goto :goto_1a

    :cond_15
    new-instance v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;

    invoke-direct {v1, v0}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;-><init>(Lkotlin/coroutines/Continuation;)V

    :goto_1a
    iget-object v0, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->result:Ljava/lang/Object;

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v2

    .line 875
    iget v3, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->label:I

    const/4 v4, 0x4

    const/4 v5, 0x3

    const/4 v6, 0x2

    const/4 v8, 0x1

    if-eqz v3, :cond_116

    if-eq v3, v8, :cond_e8

    if-eq v3, v6, :cond_b6

    if-eq v3, v5, :cond_75

    if-ne v3, v4, :cond_6d

    iget v3, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$5:I

    iget v9, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$4:I

    iget v10, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$2:I

    iget-wide v11, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->J$0:J

    iget v13, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$1:I

    iget v14, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$0:I

    iget-object v15, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$5:Ljava/lang/Object;

    check-cast v15, Lretrofit2/Response;

    iget-object v15, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$4:Ljava/lang/Object;

    check-cast v15, Lkotlin/jvm/functions/Function0;

    iget-object v4, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$3:Ljava/lang/Object;

    check-cast v4, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;

    iget-object v5, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$2:Ljava/lang/Object;

    check-cast v5, Lkotlin/jvm/functions/Function1;

    iget-object v6, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$1:Ljava/lang/Object;

    check-cast v6, Lkotlin/jvm/functions/Function1;

    iget-object v8, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$0:Ljava/lang/Object;

    check-cast v8, Lkotlin/jvm/functions/Function1;

    invoke-static {v0}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    move v7, v14

    move-object v14, v1

    move v1, v7

    move-object v7, v6

    move-object v6, v5

    move-object v5, v7

    move v7, v13

    const/16 v17, 0x1

    move-object v13, v2

    move v2, v9

    move-wide/from16 v19, v11

    move v12, v3

    move-object v11, v15

    const/4 v3, 0x4

    move-object v15, v4

    move-object v4, v8

    move-wide/from16 v8, v19

    goto/16 :goto_2f1

    :cond_6d
    new-instance v0, Ljava/lang/IllegalStateException;

    const-string v1, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {v0, v1}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw v0

    :cond_75
    iget v3, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$4:I

    iget v4, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$3:I

    iget v5, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$2:I

    iget-wide v8, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->J$0:J

    iget v6, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$1:I

    iget v10, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$0:I

    iget-object v11, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$6:Ljava/lang/Object;

    iget-object v12, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$5:Ljava/lang/Object;

    check-cast v12, Lretrofit2/Response;

    iget-object v13, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$4:Ljava/lang/Object;

    check-cast v13, Lkotlin/jvm/functions/Function0;

    iget-object v14, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$3:Ljava/lang/Object;

    check-cast v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;

    iget-object v15, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$2:Ljava/lang/Object;

    check-cast v15, Lkotlin/jvm/functions/Function1;

    iget-object v7, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$1:Ljava/lang/Object;

    check-cast v7, Lkotlin/jvm/functions/Function1;

    move-object/from16 v18, v0

    iget-object v0, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$0:Ljava/lang/Object;

    check-cast v0, Lkotlin/jvm/functions/Function1;

    invoke-static/range {v18 .. v18}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    move/from16 v16, v3

    move-object v3, v2

    move/from16 v2, v16

    move-object/from16 v16, v15

    const/16 v17, 0x1

    move-object v15, v14

    move-object v14, v13

    move-object v13, v12

    move-object v12, v11

    move v11, v10

    move-wide v9, v8

    move-object v8, v7

    move v7, v6

    move v6, v5

    move v5, v4

    const/4 v4, 0x3

    goto/16 :goto_25f

    :cond_b6
    move-object/from16 v18, v0

    iget v3, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$4:I

    iget v4, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$3:I

    iget v5, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$2:I

    iget-wide v6, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->J$0:J

    iget v8, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$1:I

    iget v9, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$0:I

    iget-object v0, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$4:Ljava/lang/Object;

    move-object v10, v0

    check-cast v10, Lkotlin/jvm/functions/Function0;

    iget-object v0, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$3:Ljava/lang/Object;

    move-object v11, v0

    check-cast v11, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;

    iget-object v0, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$2:Ljava/lang/Object;

    move-object v12, v0

    check-cast v12, Lkotlin/jvm/functions/Function1;

    iget-object v0, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$1:Ljava/lang/Object;

    move-object v13, v0

    check-cast v13, Lkotlin/jvm/functions/Function1;

    iget-object v0, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$0:Ljava/lang/Object;

    move-object v14, v0

    check-cast v14, Lkotlin/jvm/functions/Function1;

    :try_start_dd
    invoke-static/range {v18 .. v18}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V
    :try_end_e0
    .catch Ljava/lang/Exception; {:try_start_dd .. :try_end_e0} :catch_e5

    move-object/from16 v0, v18

    const/4 v15, 0x2

    goto/16 :goto_1b3

    :catch_e5
    move-exception v0

    goto/16 :goto_1c5

    :cond_e8
    move-object/from16 v18, v0

    iget v3, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$4:I

    iget v4, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$3:I

    iget v5, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$2:I

    iget-wide v6, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->J$0:J

    iget v8, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$1:I

    iget v9, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$0:I

    iget-object v0, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$4:Ljava/lang/Object;

    move-object v10, v0

    check-cast v10, Lkotlin/jvm/functions/Function0;

    iget-object v0, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$3:Ljava/lang/Object;

    move-object v11, v0

    check-cast v11, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;

    iget-object v0, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$2:Ljava/lang/Object;

    move-object v12, v0

    check-cast v12, Lkotlin/jvm/functions/Function1;

    iget-object v0, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$1:Ljava/lang/Object;

    move-object v13, v0

    check-cast v13, Lkotlin/jvm/functions/Function1;

    iget-object v0, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$0:Ljava/lang/Object;

    move-object v14, v0

    check-cast v14, Lkotlin/jvm/functions/Function1;

    :try_start_10f
    invoke-static/range {v18 .. v18}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V
    :try_end_112
    .catch Ljava/lang/Exception; {:try_start_10f .. :try_end_112} :catch_e5

    move-object/from16 v0, v18

    goto/16 :goto_16a

    :cond_116
    move-object/from16 v18, v0

    invoke-static/range {v18 .. v18}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    move/from16 v3, p1

    move-object/from16 v4, p2

    move-object/from16 v5, p3

    move-object/from16 v6, p4

    move-object/from16 v7, p5

    move-wide/from16 v8, p6

    move/from16 v10, p8

    move-object/from16 v11, p9

    move/from16 v12, p10

    move/from16 v13, p11

    move-object v14, v1

    move/from16 v1, p0

    :goto_132
    if-eqz v13, :cond_17f

    .line 881
    :try_start_134
    iput-object v4, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$0:Ljava/lang/Object;

    iput-object v5, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$1:Ljava/lang/Object;

    iput-object v6, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$2:Ljava/lang/Object;

    iput-object v7, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$3:Ljava/lang/Object;

    iput-object v11, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$4:Ljava/lang/Object;

    const/4 v15, 0x0

    iput-object v15, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$5:Ljava/lang/Object;

    iput-object v15, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$6:Ljava/lang/Object;

    iput v1, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$0:I

    iput v3, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$1:I

    iput-wide v8, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->J$0:J

    iput v10, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$2:I

    iput v12, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$3:I

    iput v13, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$4:I

    const/4 v15, 0x1

    iput v15, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->label:I

    invoke-interface {v4, v14}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0
    :try_end_156
    .catch Ljava/lang/Exception; {:try_start_134 .. :try_end_156} :catch_16e

    if-ne v0, v2, :cond_15b

    :goto_158
    move-object v13, v2

    goto/16 :goto_2e7

    :cond_15b
    move-wide/from16 v19, v8

    move v9, v1

    move v8, v3

    move v3, v13

    move-object v1, v14

    move-object v14, v4

    move-object v13, v5

    move v5, v10

    move-object v10, v11

    move v4, v12

    move-object v12, v6

    move-object v11, v7

    move-wide/from16 v6, v19

    :goto_16a
    :try_start_16a
    check-cast v0, Lretrofit2/Response;
    :try_end_16c
    .catch Ljava/lang/Exception; {:try_start_16a .. :try_end_16c} :catch_e5

    const/4 v15, 0x2

    goto :goto_1b5

    :catch_16e
    move-exception v0

    :goto_16f
    move-wide/from16 v19, v8

    move v9, v1

    move v8, v3

    move v3, v13

    move-object v1, v14

    move-object v14, v4

    move-object v13, v5

    move v5, v10

    move-object v10, v11

    move v4, v12

    move-object v12, v6

    move-object v11, v7

    move-wide/from16 v6, v19

    goto :goto_1c5

    .line 883
    :cond_17f
    :try_start_17f
    iput-object v4, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$0:Ljava/lang/Object;

    iput-object v5, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$1:Ljava/lang/Object;

    iput-object v6, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$2:Ljava/lang/Object;

    iput-object v7, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$3:Ljava/lang/Object;

    iput-object v11, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$4:Ljava/lang/Object;

    const/4 v15, 0x0

    iput-object v15, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$5:Ljava/lang/Object;

    iput-object v15, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$6:Ljava/lang/Object;

    iput v1, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$0:I

    iput v3, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$1:I

    iput-wide v8, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->J$0:J

    iput v10, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$2:I

    iput v12, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$3:I

    iput v13, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$4:I
    :try_end_19a
    .catch Ljava/lang/Exception; {:try_start_17f .. :try_end_19a} :catch_1c2

    const/4 v15, 0x2

    :try_start_19b
    iput v15, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->label:I

    invoke-interface {v5, v14}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0
    :try_end_1a1
    .catch Ljava/lang/Exception; {:try_start_19b .. :try_end_1a1} :catch_16e

    if-ne v0, v2, :cond_1a4

    goto :goto_158

    :cond_1a4
    move-wide/from16 v19, v8

    move v9, v1

    move v8, v3

    move v3, v13

    move-object v1, v14

    move-object v14, v4

    move-object v13, v5

    move v5, v10

    move-object v10, v11

    move v4, v12

    move-object v12, v6

    move-object v11, v7

    move-wide/from16 v6, v19

    :goto_1b3
    :try_start_1b3
    check-cast v0, Lretrofit2/Response;
    :try_end_1b5
    .catch Ljava/lang/Exception; {:try_start_1b3 .. :try_end_1b5} :catch_e5

    :goto_1b5
    move-object v15, v12

    move-object v12, v0

    move-object v0, v14

    move-object v14, v11

    move-wide/from16 v19, v6

    move v6, v8

    move-object v7, v13

    move-object v13, v10

    move v10, v9

    move-wide/from16 v8, v19

    goto :goto_1e6

    :catch_1c2
    move-exception v0

    const/4 v15, 0x2

    goto :goto_16f

    .line 887
    :goto_1c5
    sget-object v15, Lokhttp3/ResponseBody;->Companion:Lokhttp3/ResponseBody$Companion;

    invoke-virtual {v0}, Ljava/lang/Object;->toString()Ljava/lang/String;

    move-result-object v0

    move-object/from16 p0, v1

    sget-object v1, Lokhttp3/MediaType;->Companion:Lokhttp3/MediaType$Companion;

    move/from16 p1, v3

    const-string v3, "application/json"

    invoke-virtual {v1, v3}, Lokhttp3/MediaType$Companion;->get(Ljava/lang/String;)Lokhttp3/MediaType;

    move-result-object v1

    invoke-virtual {v15, v0, v1}, Lokhttp3/ResponseBody$Companion;->create(Ljava/lang/String;Lokhttp3/MediaType;)Lokhttp3/ResponseBody;

    move-result-object v0

    const/16 v1, 0x195

    .line 886
    invoke-static {v1, v0}, Lretrofit2/Response;->error(ILokhttp3/ResponseBody;)Lretrofit2/Response;

    move-result-object v0

    move-object/from16 v1, p0

    move/from16 v3, p1

    goto :goto_1b5

    :goto_1e6
    if-eqz v12, :cond_1ed

    .line 890
    invoke-virtual {v12}, Lretrofit2/Response;->body()Ljava/lang/Object;

    move-result-object v11

    goto :goto_1ee

    :cond_1ed
    const/4 v11, 0x0

    :goto_1ee
    move-object/from16 v18, v2

    if-eqz v12, :cond_205

    .line 891
    invoke-virtual {v12}, Lretrofit2/Response;->isSuccessful()Z

    move-result v2

    move/from16 p0, v3

    const/4 v3, 0x1

    if-ne v2, v3, :cond_207

    if-eqz v11, :cond_207

    .line 892
    invoke-interface {v15, v11}, Lkotlin/jvm/functions/Function1;->invoke(Ljava/lang/Object;)Ljava/lang/Object;

    .line 893
    invoke-direct {v14}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->updateProgress()V

    goto/16 :goto_306

    :cond_205
    move/from16 p0, v3

    .line 895
    :cond_207
    iget-object v2, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_isFailedRequest:Lkotlinx/coroutines/flow/MutableStateFlow;

    invoke-interface {v2}, Lkotlinx/coroutines/flow/MutableStateFlow;->getValue()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Ljava/lang/Boolean;

    invoke-virtual {v2}, Ljava/lang/Boolean;->booleanValue()Z

    move-result v2

    if-nez v2, :cond_262

    .line 896
    iget-object v2, v14, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_isFailedRequest:Lkotlinx/coroutines/flow/MutableStateFlow;

    const/16 v17, 0x1

    invoke-static/range {v17 .. v17}, Lkotlin/coroutines/jvm/internal/Boxing;->boxBoolean(Z)Ljava/lang/Boolean;

    move-result-object v3

    iput-object v0, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$0:Ljava/lang/Object;

    iput-object v7, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$1:Ljava/lang/Object;

    iput-object v15, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$2:Ljava/lang/Object;

    iput-object v14, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$3:Ljava/lang/Object;

    iput-object v13, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$4:Ljava/lang/Object;

    iput-object v12, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$5:Ljava/lang/Object;

    move-object/from16 p1, v0

    invoke-static {v11}, Lkotlin/coroutines/jvm/internal/SpillingKt;->nullOutSpilledVariable(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v0

    iput-object v0, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$6:Ljava/lang/Object;

    iput v10, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$0:I

    iput v6, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$1:I

    iput-wide v8, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->J$0:J

    iput v5, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$2:I

    iput v4, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$3:I

    move/from16 v0, p0

    iput v0, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$4:I

    move/from16 p0, v4

    const/4 v4, 0x3

    iput v4, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->label:I

    invoke-interface {v2, v3, v1}, Lkotlinx/coroutines/flow/MutableSharedFlow;->emit(Ljava/lang/Object;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v2

    move-object/from16 v3, v18

    if-ne v2, v3, :cond_24f

    move-object v13, v3

    goto/16 :goto_2e7

    :cond_24f
    move v2, v0

    move-object/from16 v16, v15

    move-object/from16 v0, p1

    move-object v15, v14

    move-object v14, v13

    move-object v13, v12

    move-object v12, v11

    move v11, v10

    move-wide v9, v8

    move-object v8, v7

    move v7, v6

    move v6, v5

    move/from16 v5, p0

    :goto_25f
    move-object/from16 v4, v16

    goto :goto_27b

    :cond_262
    move-object/from16 p1, v0

    move-object/from16 v3, v18

    const/16 v17, 0x1

    move/from16 v0, p0

    move/from16 p0, v4

    move v2, v0

    move-object v4, v15

    move-object/from16 v0, p1

    move-object v15, v14

    move-object v14, v13

    move-object v13, v12

    move-object v12, v11

    move v11, v10

    move-wide v9, v8

    move-object v8, v7

    move v7, v6

    move v6, v5

    move/from16 v5, p0

    :goto_27b
    move-object/from16 p0, v12

    add-int/lit8 v12, v5, 0x1

    if-eqz v13, :cond_28c

    .line 901
    invoke-virtual {v13}, Lretrofit2/Response;->raw()Lokhttp3/Response;

    move-result-object v18

    move-object/from16 p1, v13

    move-object/from16 v13, v18

    :goto_289
    move-object/from16 v18, v3

    goto :goto_290

    :cond_28c
    move-object/from16 p1, v13

    const/4 v13, 0x0

    goto :goto_289

    :goto_290
    new-instance v3, Ljava/lang/StringBuilder;

    invoke-direct {v3}, Ljava/lang/StringBuilder;-><init>()V

    move/from16 p2, v2

    const-string v2, "ERROR "

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v13}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    const-string v2, " countOfErrors "

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v12}, Ljava/lang/StringBuilder;->append(I)Ljava/lang/StringBuilder;

    const-string v2, " "

    invoke-virtual {v3, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v3, v8}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {v3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v2

    .line 900
    invoke-static {v2}, Lcom/blackhub/bronline/game/core/utils/UtilsKt;->crashlyticsRecordNewException(Ljava/lang/String;)V

    .line 903
    iput-object v0, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$0:Ljava/lang/Object;

    iput-object v8, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$1:Ljava/lang/Object;

    iput-object v4, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$2:Ljava/lang/Object;

    iput-object v15, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$3:Ljava/lang/Object;

    iput-object v14, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$4:Ljava/lang/Object;

    invoke-static/range {p1 .. p1}, Lkotlin/coroutines/jvm/internal/SpillingKt;->nullOutSpilledVariable(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    iput-object v2, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$5:Ljava/lang/Object;

    invoke-static/range {p0 .. p0}, Lkotlin/coroutines/jvm/internal/SpillingKt;->nullOutSpilledVariable(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object v2

    iput-object v2, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->L$6:Ljava/lang/Object;

    iput v11, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$0:I

    iput v7, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$1:I

    iput-wide v9, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->J$0:J

    iput v6, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$2:I

    iput v5, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$3:I

    move/from16 v2, p2

    iput v2, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$4:I

    iput v12, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->I$5:I

    const/4 v3, 0x4

    iput v3, v1, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchData$retry$1;->label:I

    invoke-static {v9, v10, v1}, Lkotlinx/coroutines/DelayKt;->delay(JLkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object v5

    move-object/from16 v13, v18

    if-ne v5, v13, :cond_2e8

    :goto_2e7
    return-object v13

    :cond_2e8
    move-object v5, v14

    move-object v14, v1

    move v1, v11

    move-object v11, v5

    move-object v5, v8

    move-wide v8, v9

    move v10, v6

    move-object v6, v4

    move-object v4, v0

    :goto_2f1
    if-ge v12, v7, :cond_2fa

    move-object v3, v13

    move v13, v2

    move-object v2, v3

    move v3, v7

    move-object v7, v15

    goto/16 :goto_132

    :cond_2fa
    if-ge v12, v10, :cond_303

    move v3, v7

    move-object v2, v13

    move-object v7, v15

    move/from16 v13, v17

    goto/16 :goto_132

    .line 914
    :cond_303
    invoke-interface {v11}, Lkotlin/jvm/functions/Function0;->invoke()Ljava/lang/Object;

    .line 917
    :goto_306
    sget-object v0, Lkotlin/Unit;->INSTANCE:Lkotlin/Unit;

    return-object v0
.end method

.method static synthetic fetchData$retry$default(IILkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;JILkotlin/jvm/functions/Function0;IZLkotlin/coroutines/Continuation;ILjava/lang/Object;)Ljava/lang/Object;
    .registers 15

    and-int/lit16 p14, p13, 0x200

    if-eqz p14, :cond_5

    move p10, p0

    :cond_5
    and-int/lit16 p13, p13, 0x400

    if-eqz p13, :cond_e

    if-lt p0, p1, :cond_d

    const/4 p11, 0x1

    goto :goto_e

    :cond_d
    const/4 p11, 0x0

    .line 875
    :cond_e
    :goto_e
    invoke-static/range {p0 .. p12}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->fetchData$retry(IILkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lkotlin/jvm/functions/Function1;Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;JILkotlin/jvm/functions/Function0;IZLkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p0

    return-object p0
.end method

.method private final fetchDonate2Packages(Lcom/blackhub/bronline/launcher/network/Donate2Api;Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;
    .registers 11
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lcom/blackhub/bronline/launcher/network/Donate2Api;",
            "Ljava/lang/String;",
            "Lkotlin/coroutines/Continuation<",
            "-",
            "Lcom/blackhub/bronline/game/model/remote/response/donate2/Donate2PackagesResponse;",
            ">;)",
            "Ljava/lang/Object;"
        }
    .end annotation

    instance-of v0, p3, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchDonate2Packages$1;

    if-eqz v0, :cond_13

    move-object v0, p3

    check-cast v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchDonate2Packages$1;

    iget v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchDonate2Packages$1;->label:I

    const/high16 v2, -0x80000000

    and-int v3, v1, v2

    if-eqz v3, :cond_13

    sub-int/2addr v1, v2

    iput v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchDonate2Packages$1;->label:I

    goto :goto_18

    :cond_13
    new-instance v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchDonate2Packages$1;

    invoke-direct {v0, p0, p3}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchDonate2Packages$1;-><init>(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;Lkotlin/coroutines/Continuation;)V

    :goto_18
    iget-object p3, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchDonate2Packages$1;->result:Ljava/lang/Object;

    invoke-static {}, Lkotlin/coroutines/intrinsics/IntrinsicsKt;->getCOROUTINE_SUSPENDED()Ljava/lang/Object;

    move-result-object v1

    .line 765
    iget v2, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchDonate2Packages$1;->label:I

    const/4 v3, 0x0

    const-string v4, "BILLING"

    const-string v5, "funName=requestDonate2Packages, platform="

    const/4 v6, 0x1

    if-eqz v2, :cond_43

    if-ne v2, v6, :cond_3b

    iget-object p1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchDonate2Packages$1;->L$1:Ljava/lang/Object;

    move-object p2, p1

    check-cast p2, Ljava/lang/String;

    iget-object p1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchDonate2Packages$1;->L$0:Ljava/lang/Object;

    check-cast p1, Lcom/blackhub/bronline/launcher/network/Donate2Api;

    :try_start_33
    invoke-static {p3}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V
    :try_end_36
    .catch Ljava/util/concurrent/CancellationException; {:try_start_33 .. :try_end_36} :catch_39
    .catch Ljava/lang/Exception; {:try_start_33 .. :try_end_36} :catch_37

    goto :goto_57

    :catch_37
    move-exception p1

    goto :goto_8f

    :catch_39
    move-exception p1

    goto :goto_b1

    :cond_3b
    new-instance p1, Ljava/lang/IllegalStateException;

    const-string p2, "call to \'resume\' before \'invoke\' with coroutine"

    invoke-direct {p1, p2}, Ljava/lang/IllegalStateException;-><init>(Ljava/lang/String;)V

    throw p1

    :cond_43
    invoke-static {p3}, Lkotlin/ResultKt;->throwOnFailure(Ljava/lang/Object;)V

    .line 770
    :try_start_46
    invoke-static {p1}, Lkotlin/coroutines/jvm/internal/SpillingKt;->nullOutSpilledVariable(Ljava/lang/Object;)Ljava/lang/Object;

    move-result-object p3

    iput-object p3, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchDonate2Packages$1;->L$0:Ljava/lang/Object;

    iput-object p2, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchDonate2Packages$1;->L$1:Ljava/lang/Object;

    iput v6, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$fetchDonate2Packages$1;->label:I

    invoke-interface {p1, p2, v0}, Lcom/blackhub/bronline/launcher/network/Donate2Api;->getPackages(Ljava/lang/String;Lkotlin/coroutines/Continuation;)Ljava/lang/Object;

    move-result-object p3

    if-ne p3, v1, :cond_57

    return-object v1

    :cond_57
    :goto_57
    check-cast p3, Lretrofit2/Response;
    :try_end_59
    .catch Ljava/util/concurrent/CancellationException; {:try_start_46 .. :try_end_59} :catch_39
    .catch Ljava/lang/Exception; {:try_start_46 .. :try_end_59} :catch_37

    .line 785
    invoke-virtual {p3}, Lretrofit2/Response;->body()Ljava/lang/Object;

    move-result-object p1

    check-cast p1, Lcom/blackhub/bronline/game/model/remote/response/donate2/Donate2PackagesResponse;

    .line 786
    invoke-virtual {p3}, Lretrofit2/Response;->isSuccessful()Z

    move-result v0

    if-eqz v0, :cond_69

    if-nez p1, :cond_68

    goto :goto_69

    :cond_68
    return-object p1

    .line 789
    :cond_69
    :goto_69
    invoke-virtual {p3}, Lretrofit2/Response;->raw()Lokhttp3/Response;

    move-result-object p1

    new-instance p3, Ljava/lang/StringBuilder;

    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p3, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", getPackages failed, response="

    invoke-virtual {p3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    .line 787
    invoke-static {p1, v4}, Lcom/blackhub/bronline/game/core/utils/UtilsKt;->crashlyticsRecordNewException(Ljava/lang/String;Ljava/lang/String;)V

    .line 792
    sget-object p1, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->INSTANCE:Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;

    .line 794
    const-string p3, "api_failed"

    .line 792
    invoke-virtual {p1, p2, p3}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->deliverDonate2CatalogError(Ljava/lang/String;Ljava/lang/String;)V

    return-object v3

    .line 775
    :goto_8f
    new-instance p3, Ljava/lang/StringBuilder;

    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {p3, v5}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", getPackages exception="

    invoke-virtual {p3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    .line 774
    invoke-static {p1, v4}, Lcom/blackhub/bronline/game/core/utils/UtilsKt;->crashlyticsRecordNewException(Ljava/lang/String;Ljava/lang/String;)V

    .line 778
    sget-object p1, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->INSTANCE:Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;

    .line 780
    const-string p3, "api_exception"

    .line 778
    invoke-virtual {p1, p2, p3}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->deliverDonate2CatalogError(Ljava/lang/String;Ljava/lang/String;)V

    return-object v3

    .line 772
    :goto_b1
    throw p1
.end method

.method private final getDonate2Platform()Ljava/lang/String;
    .registers 2

    .line 858
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    invoke-interface {v0}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->isStoreAvailable()Z

    move-result v0

    if-eqz v0, :cond_13

    .line 859
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    invoke-interface {v0}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->getStore()Lcom/blackhub/bronline/game/core/utils/payment/model/PurchaseStore;

    move-result-object v0

    invoke-virtual {v0}, Lcom/blackhub/bronline/game/core/utils/payment/model/PurchaseStore;->getApiName()Ljava/lang/String;

    move-result-object v0

    return-object v0

    .line 861
    :cond_13
    const-string/jumbo v0, "site"

    return-object v0
.end method

.method private final getListFromArchive(Lcom/google/gson/Gson;Ljava/lang/String;Ljava/lang/reflect/Type;)Ljava/lang/Object;
    .registers 7
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "<T:",
            "Ljava/lang/Object;",
            ">(",
            "Lcom/google/gson/Gson;",
            "Ljava/lang/String;",
            "Ljava/lang/reflect/Type;",
            ")TT;"
        }
    .end annotation

    .line 176
    invoke-static {p2}, Lcom/blackhub/bronline/game/core/JNILib;->getJsonFromArchive(Ljava/lang/String;)Ljava/lang/String;

    move-result-object v0

    const-string v1, "getJsonFromArchive(...)"

    invoke-static {v0, v1}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullExpressionValue(Ljava/lang/Object;Ljava/lang/String;)V

    .line 179
    invoke-interface {v0}, Ljava/lang/CharSequence;->length()I

    move-result v1

    const-string v2, "JNIActivityViewModel getListFromArchive: "

    if-nez v1, :cond_2c

    .line 180
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p2, " FAIL"

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-static {p2}, Lcom/blackhub/bronline/game/core/utils/UtilsKt;->crashlyticsLog(Ljava/lang/String;)V

    .line 181
    invoke-direct {p0}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->updateProgress()V

    goto :goto_46

    .line 184
    :cond_2c
    new-instance v1, Ljava/lang/StringBuilder;

    invoke-direct {v1}, Ljava/lang/StringBuilder;-><init>()V

    invoke-virtual {v1, v2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string p2, " success"

    invoke-virtual {v1, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v1}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p2

    invoke-static {p2}, Lcom/blackhub/bronline/game/core/utils/UtilsKt;->crashlyticsLog(Ljava/lang/String;)V

    .line 185
    invoke-direct {p0}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->updateProgress()V

    .line 189
    :goto_46
    invoke-virtual {p1, v0, p3}, Lcom/google/gson/Gson;->fromJson(Ljava/lang/String;Ljava/lang/reflect/Type;)Ljava/lang/Object;

    move-result-object p1

    return-object p1
.end method

.method private final handlePurchaseStartResult(Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStartResult;Ljava/lang/String;Z)V
    .registers 5

    if-nez p3, :cond_3

    goto :goto_62

    .line 588
    :cond_3
    sget-object p3, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStartResult$Started;->INSTANCE:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStartResult$Started;

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p3

    if-nez p3, :cond_62

    .line 589
    sget-object p3, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStartResult$PurchaseInProgress;->INSTANCE:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStartResult$PurchaseInProgress;

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p3

    if-eqz p3, :cond_1b

    .line 590
    sget-object p1, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->INSTANCE:Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;

    .line 592
    const-string p3, "purchase_in_progress"

    .line 590
    invoke-virtual {p1, p2, p3}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->deliverDonate2PurchaseError(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 594
    :cond_1b
    sget-object p3, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStartResult$StoreUnavailable;->INSTANCE:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStartResult$StoreUnavailable;

    invoke-static {p1, p3}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result p3

    if-eqz p3, :cond_2c

    .line 595
    sget-object p1, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->INSTANCE:Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;

    .line 597
    const-string/jumbo p3, "store_not_available"

    .line 595
    invoke-virtual {p1, p2, p3}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->deliverDonate2PurchaseError(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 599
    :cond_2c
    instance-of p3, p1, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStartResult$Failed;

    if-eqz p3, :cond_5c

    .line 602
    check-cast p1, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStartResult$Failed;

    invoke-virtual {p1}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStartResult$Failed;->getCause()Ljava/lang/Throwable;

    move-result-object p1

    new-instance p3, Ljava/lang/StringBuilder;

    invoke-direct {p3}, Ljava/lang/StringBuilder;-><init>()V

    const-string v0, "funName=handlePurchaseStartResult, platform="

    invoke-virtual {p3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3, p2}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v0, ", error="

    invoke-virtual {p3, v0}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {p3, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/Object;)Ljava/lang/StringBuilder;

    invoke-virtual {p3}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    .line 603
    const-string p3, "BILLING"

    .line 600
    invoke-static {p1, p3}, Lcom/blackhub/bronline/game/core/utils/UtilsKt;->crashlyticsRecordNewException(Ljava/lang/String;Ljava/lang/String;)V

    .line 605
    sget-object p1, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->INSTANCE:Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;

    .line 607
    const-string p3, "purchase_failed"

    .line 605
    invoke-virtual {p1, p2, p3}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->deliverDonate2PurchaseError(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 587
    :cond_5c
    new-instance p1, Lkotlin/NoWhenBranchMatchedException;

    invoke-direct {p1}, Lkotlin/NoWhenBranchMatchedException;-><init>()V

    throw p1

    :cond_62
    :goto_62
    return-void
.end method

.method private final requestJson()V
    .registers 8

    new-instance v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$$ExternalSyntheticLambda0;

    invoke-direct {v0}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$$ExternalSyntheticLambda0;-><init>()V

    .line 193
    invoke-static {v0}, Lkotlin/LazyKt;->lazy(Lkotlin/jvm/functions/Function0;)Lkotlin/Lazy;

    move-result-object v0

    .line 195
    invoke-static {p0}, Landroidx/lifecycle/ViewModelKt;->getViewModelScope(Landroidx/lifecycle/ViewModel;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object v1

    iget-object v2, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->coroutineExceptionHandler:Lkotlinx/coroutines/CoroutineExceptionHandler;

    new-instance v4, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$requestJson$1;

    const/4 v3, 0x0

    invoke-direct {v4, p0, v0, v3}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$requestJson$1;-><init>(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;Lkotlin/Lazy;Lkotlin/coroutines/Continuation;)V

    const/4 v5, 0x2

    const/4 v6, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method private static final requestJson$lambda$1()Lcom/google/gson/Gson;
    .registers 1

    .line 193
    new-instance v0, Lcom/google/gson/Gson;

    invoke-direct {v0}, Lcom/google/gson/Gson;-><init>()V

    return-object v0
.end method

.method private static final requestJson$lambda$2(Lkotlin/Lazy;)Lcom/google/gson/Gson;
    .registers 1
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Lkotlin/Lazy<",
            "Lcom/google/gson/Gson;",
            ">;)",
            "Lcom/google/gson/Gson;"
        }
    .end annotation

    .line 193
    invoke-interface {p0}, Lkotlin/Lazy;->getValue()Ljava/lang/Object;

    move-result-object p0

    check-cast p0, Lcom/google/gson/Gson;

    return-object p0
.end method

.method private final resolveParkedGooglePurchases(Ljava/util/List;)V
    .registers 9
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "(",
            "Ljava/util/List<",
            "Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;",
            ">;)V"
        }
    .end annotation

    .line 471
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    invoke-interface {v0}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->getStore()Lcom/blackhub/bronline/game/core/utils/payment/model/PurchaseStore;

    move-result-object v0

    sget-object v1, Lcom/blackhub/bronline/game/core/utils/payment/model/PurchaseStore;->GOOGLE:Lcom/blackhub/bronline/game/core/utils/payment/model/PurchaseStore;

    if-ne v0, v1, :cond_72

    invoke-interface {p1}, Ljava/util/List;->isEmpty()Z

    move-result v0

    if-eqz v0, :cond_11

    goto :goto_72

    .line 472
    :cond_11
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->purchaseManager:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseManager;

    .line 940
    new-instance v1, Ljava/util/ArrayList;

    invoke-direct {v1}, Ljava/util/ArrayList;-><init>()V

    .line 941
    invoke-interface {p1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object p1

    :goto_1c
    invoke-interface {p1}, Ljava/util/Iterator;->hasNext()Z

    move-result v2

    if-eqz v2, :cond_6b

    invoke-interface {p1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v2

    .line 942
    check-cast v2, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;

    .line 474
    invoke-virtual {v2}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;->getProductId()Ljava/lang/String;

    move-result-object v3

    invoke-virtual {v2}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;->getPromo()Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPromo;

    move-result-object v4

    if-eqz v4, :cond_37

    invoke-virtual {v4}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPromo;->getBaseProductId()Ljava/lang/String;

    move-result-object v4

    goto :goto_38

    :cond_37
    const/4 v4, 0x0

    :goto_38
    filled-new-array {v3, v4}, [Ljava/lang/String;

    move-result-object v3

    invoke-static {v3}, Lkotlin/collections/CollectionsKt;->listOfNotNull([Ljava/lang/Object;)Ljava/util/List;

    move-result-object v3

    .line 943
    new-instance v4, Ljava/util/ArrayList;

    const/16 v5, 0xa

    invoke-static {v3, v5}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v5

    invoke-direct {v4, v5}, Ljava/util/ArrayList;-><init>(I)V

    .line 944
    invoke-interface {v3}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v3

    :goto_4f
    invoke-interface {v3}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_67

    invoke-interface {v3}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    .line 945
    check-cast v5, Ljava/lang/String;

    .line 475
    invoke-virtual {v2}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;->getCode()Ljava/lang/String;

    move-result-object v6

    invoke-static {v5, v6}, Lkotlin/TuplesKt;->to(Ljava/lang/Object;Ljava/lang/Object;)Lkotlin/Pair;

    move-result-object v5

    .line 945
    invoke-interface {v4, v5}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_4f

    .line 947
    :cond_67
    invoke-static {v1, v4}, Lkotlin/collections/CollectionsKt;->addAll(Ljava/util/Collection;Ljava/lang/Iterable;)Z

    goto :goto_1c

    .line 476
    :cond_6b
    invoke-static {v1}, Lkotlin/collections/MapsKt;->toMap(Ljava/lang/Iterable;)Ljava/util/Map;

    move-result-object p1

    .line 472
    invoke-virtual {v0, p1}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseManager;->resolveParkedGooglePurchases(Ljava/util/Map;)V

    :cond_72
    :goto_72
    return-void
.end method

.method private final showErrorDialogForRestart(Ljava/lang/String;)V
    .registers 4

    .line 927
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_isNeedRestart:Lkotlinx/coroutines/flow/MutableStateFlow;

    sget-object v1, Ljava/lang/Boolean;->TRUE:Ljava/lang/Boolean;

    invoke-interface {v0, v1}, Lkotlinx/coroutines/flow/MutableStateFlow;->setValue(Ljava/lang/Object;)V

    .line 928
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string/jumbo v1, "showErrorDialogForRestart: "

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    invoke-static {p1}, Lcom/blackhub/bronline/game/core/utils/UtilsKt;->crashlyticsRecordNewException(Ljava/lang/String;)V

    return-void
.end method

.method private final startStorePurchaseFlow(Landroidx/fragment/app/FragmentActivity;Lcom/blackhub/bronline/game/core/utils/payment/PurchaseIntentSpec;)V
    .registers 5

    .line 503
    new-instance v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$startStorePurchaseFlow$1;

    const/4 v1, 0x0

    invoke-direct {v0, p2, p0, p1, v1}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$startStorePurchaseFlow$1;-><init>(Lcom/blackhub/bronline/game/core/utils/payment/PurchaseIntentSpec;Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;Landroidx/fragment/app/FragmentActivity;Lkotlin/coroutines/Continuation;)V

    const/4 p1, 0x1

    invoke-static {p0, v1, v0, p1, v1}, Lcom/blackhub/bronline/game/core/extension/ViewModelExtensionKt;->launchOnIO$default(Landroidx/lifecycle/ViewModel;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method private final updateProgress()V
    .registers 4

    .line 923
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_counterOfRequests:Lkotlinx/coroutines/flow/MutableStateFlow;

    .line 967
    :cond_2
    invoke-interface {v0}, Lkotlinx/coroutines/flow/MutableStateFlow;->getValue()Ljava/lang/Object;

    move-result-object v1

    .line 968
    move-object v2, v1

    check-cast v2, Ljava/lang/Number;

    invoke-virtual {v2}, Ljava/lang/Number;->intValue()I

    move-result v2

    add-int/lit8 v2, v2, 0x1

    .line 923
    invoke-static {v2}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v2

    .line 969
    invoke-interface {v0, v1, v2}, Lkotlinx/coroutines/flow/MutableStateFlow;->compareAndSet(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_2

    return-void
.end method


# virtual methods
.method public final clearTuneItemStatus()V
    .registers 36

    move-object/from16 v0, p0

    .line 819
    iget-object v1, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_configurationJsons:Lkotlinx/coroutines/flow/MutableStateFlow;

    invoke-interface {v1}, Lkotlinx/coroutines/flow/MutableStateFlow;->getValue()Ljava/lang/Object;

    move-result-object v1

    check-cast v1, Lcom/blackhub/bronline/game/core/model/ConfigurationJsonModel;

    invoke-virtual {v1}, Lcom/blackhub/bronline/game/core/model/ConfigurationJsonModel;->getTuneObjItemsFromJson()Ljava/util/List;

    move-result-object v1

    .line 820
    invoke-virtual {v0}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->getConfigurationJsons()Lkotlinx/coroutines/flow/StateFlow;

    move-result-object v2

    invoke-interface {v2}, Lkotlinx/coroutines/flow/StateFlow;->getValue()Ljava/lang/Object;

    move-result-object v2

    check-cast v2, Lcom/blackhub/bronline/game/core/model/ConfigurationJsonModel;

    invoke-virtual {v2}, Lcom/blackhub/bronline/game/core/model/ConfigurationJsonModel;->getTuneVinylsObjFromJson()Ljava/util/List;

    move-result-object v2

    .line 953
    new-instance v3, Ljava/util/ArrayList;

    const/16 v4, 0xa

    invoke-static {v1, v4}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v5

    invoke-direct {v3, v5}, Ljava/util/ArrayList;-><init>(I)V

    .line 954
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :goto_2b
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v5

    if-eqz v5, :cond_51

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v5

    .line 955
    move-object v6, v5

    check-cast v6, Lcom/blackhub/bronline/game/gui/tuning/data/TuneObj;

    const/16 v18, 0xff

    const/16 v19, 0x0

    const/4 v7, 0x0

    const/4 v8, 0x0

    const/4 v9, 0x0

    const/4 v10, 0x0

    const/4 v11, 0x0

    const/4 v12, 0x0

    const/4 v13, 0x0

    const/4 v14, 0x0

    const/4 v15, 0x0

    const/16 v16, 0x0

    const/16 v17, 0x0

    .line 823
    invoke-static/range {v6 .. v19}, Lcom/blackhub/bronline/game/gui/tuning/data/TuneObj;->copy$default(Lcom/blackhub/bronline/game/gui/tuning/data/TuneObj;IIIILjava/lang/String;Ljava/lang/String;IIIIZILjava/lang/Object;)Lcom/blackhub/bronline/game/gui/tuning/data/TuneObj;

    move-result-object v5

    .line 955
    invoke-interface {v3, v5}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_2b

    .line 957
    :cond_51
    new-instance v1, Ljava/util/ArrayList;

    invoke-static {v2, v4}, Lkotlin/collections/CollectionsKt;->collectionSizeOrDefault(Ljava/lang/Iterable;I)I

    move-result v4

    invoke-direct {v1, v4}, Ljava/util/ArrayList;-><init>(I)V

    .line 958
    invoke-interface {v2}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v2

    :goto_5e
    invoke-interface {v2}, Ljava/util/Iterator;->hasNext()Z

    move-result v4

    if-eqz v4, :cond_75

    invoke-interface {v2}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v4

    .line 959
    check-cast v4, Lcom/blackhub/bronline/game/gui/tuning/data/TuneVinylsObj;

    const/4 v5, 0x0

    .line 832
    invoke-virtual {v4, v5}, Lcom/blackhub/bronline/game/gui/tuning/data/TuneVinylsObj;->setSelected(Z)V

    .line 833
    invoke-virtual {v4, v5}, Lcom/blackhub/bronline/game/gui/tuning/data/TuneVinylsObj;->setStartVinyl(Z)V

    .line 959
    invoke-interface {v1, v4}, Ljava/util/Collection;->add(Ljava/lang/Object;)Z

    goto :goto_5e

    .line 837
    :cond_75
    iget-object v2, v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_configurationJsons:Lkotlinx/coroutines/flow/MutableStateFlow;

    .line 962
    :goto_77
    invoke-interface {v2}, Lkotlinx/coroutines/flow/MutableStateFlow;->getValue()Ljava/lang/Object;

    move-result-object v4

    move-object/from16 v29, v3

    .line 963
    move-object v3, v4

    check-cast v3, Lcom/blackhub/bronline/game/core/model/ConfigurationJsonModel;

    const v32, 0x5ffffff

    const/16 v33, 0x0

    move-object v5, v4

    const/4 v4, 0x0

    move-object v6, v5

    const/4 v5, 0x0

    move-object v7, v6

    const/4 v6, 0x0

    move-object v8, v7

    const/4 v7, 0x0

    move-object v9, v8

    const/4 v8, 0x0

    move-object v10, v9

    const/4 v9, 0x0

    move-object v11, v10

    const/4 v10, 0x0

    move-object v12, v11

    const/4 v11, 0x0

    move-object v13, v12

    const/4 v12, 0x0

    move-object v14, v13

    const/4 v13, 0x0

    move-object v15, v14

    const/4 v14, 0x0

    move-object/from16 v16, v15

    const/4 v15, 0x0

    move-object/from16 v17, v16

    const/16 v16, 0x0

    move-object/from16 v18, v17

    const/16 v17, 0x0

    move-object/from16 v19, v18

    const/16 v18, 0x0

    move-object/from16 v20, v19

    const/16 v19, 0x0

    move-object/from16 v21, v20

    const/16 v20, 0x0

    move-object/from16 v22, v21

    const/16 v21, 0x0

    move-object/from16 v23, v22

    const/16 v22, 0x0

    move-object/from16 v24, v23

    const/16 v23, 0x0

    move-object/from16 v25, v24

    const/16 v24, 0x0

    move-object/from16 v26, v25

    const/16 v25, 0x0

    move-object/from16 v27, v26

    const/16 v26, 0x0

    move-object/from16 v28, v27

    const/16 v27, 0x0

    move-object/from16 v30, v28

    const/16 v28, 0x0

    move-object/from16 v31, v30

    const/16 v30, 0x0

    move-object/from16 v34, v31

    move-object/from16 v31, v1

    move-object/from16 v1, v34

    .line 838
    invoke-static/range {v3 .. v33}, Lcom/blackhub/bronline/game/core/model/ConfigurationJsonModel;->copy$default(Lcom/blackhub/bronline/game/core/model/ConfigurationJsonModel;Ljava/util/List;Ljava/util/List;Ljava/util/List;Ljava/util/List;Lcom/blackhub/bronline/game/gui/familysystem/data/FamilySystemList;Lcom/blackhub/bronline/game/model/remote/response/calendar/CalendarResponse;Lcom/blackhub/bronline/game/model/remote/response/bprewards/BpRewardsResponse;Lcom/blackhub/bronline/game/gui/craft/model/response/CraftItemsJsonResponse;Lcom/blackhub/bronline/game/gui/craft/model/response/CraftCategoriesResponse;Lcom/blackhub/bronline/game/gui/craft/model/response/CommonFilterCategoriesResponse;Lcom/blackhub/bronline/game/gui/craft/model/response/CommonFilterCategoriesResponse;Lcom/blackhub/bronline/game/gui/craft/model/response/MarketDeliveryFiltersResponse;Lcom/blackhub/bronline/game/model/remote/response/tanpin/TanpinBannerDataResponse;Lcom/blackhub/bronline/game/model/remote/response/videoplayer/PlayerResponse;Lcom/blackhub/bronline/game/model/remote/response/marketplace/MarketplaceLimitsResponse;Lcom/blackhub/bronline/game/model/remote/response/holidayevents/HolidayEventsResponse;Lcom/blackhub/bronline/game/model/remote/response/cases/CasesResponse;Lcom/blackhub/bronline/game/gui/fractions/data/FractionsDocumentsObjList;Lcom/blackhub/bronline/game/gui/fractions/data/FractionsShopList;Lcom/blackhub/bronline/game/gui/fractions/data/FractionQuestsObj;Ljava/util/List;Ljava/util/List;Lcom/blackhub/bronline/game/model/remote/response/blackpass/BlackPassItems;Lcom/blackhub/bronline/game/gui/smieditor/data/SmiList;Ljava/util/List;Ljava/util/List;Ljava/util/List;Ljava/util/List;ILjava/lang/Object;)Lcom/blackhub/bronline/game/core/model/ConfigurationJsonModel;

    move-result-object v3

    .line 964
    invoke-interface {v2, v1, v3}, Lkotlinx/coroutines/flow/MutableStateFlow;->compareAndSet(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_e7

    return-void

    :cond_e7
    move-object/from16 v3, v29

    move-object/from16 v1, v31

    goto :goto_77
.end method

.method public final connectPurchases(ZZ)V
    .registers 5

    .line 806
    new-instance v0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$connectPurchases$1;

    const/4 v1, 0x0

    invoke-direct {v0, p1, p2, p0, v1}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$connectPurchases$1;-><init>(ZZLcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;Lkotlin/coroutines/Continuation;)V

    const/4 p1, 0x1

    invoke-static {p0, v1, v0, p1, v1}, Lcom/blackhub/bronline/game/core/extension/ViewModelExtensionKt;->launchOnDefault$default(Landroidx/lifecycle/ViewModel;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    return-void
.end method

.method public final disconnectPurchases()V
    .registers 2

    .line 802
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    invoke-interface {v0}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->disconnect()V

    return-void
.end method

.method public final getAudioFileId()Landroidx/lifecycle/LiveData;
    .registers 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation

    .line 127
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->audioFileId:Landroidx/lifecycle/LiveData;

    return-object v0
.end method

.method public final getCalendarSavedPage()Lcom/blackhub/bronline/game/gui/calendar/model/CalendarScreenType;
    .registers 2
    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation

    .line 152
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->calendarSavedPage:Lcom/blackhub/bronline/game/gui/calendar/model/CalendarScreenType;

    return-object v0
.end method

.method public final getConfigurationJsons()Lkotlinx/coroutines/flow/StateFlow;
    .registers 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lkotlinx/coroutines/flow/StateFlow<",
            "Lcom/blackhub/bronline/game/core/model/ConfigurationJsonModel;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation

    .line 124
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_configurationJsons:Lkotlinx/coroutines/flow/MutableStateFlow;

    invoke-static {v0}, Lkotlinx/coroutines/flow/FlowKt;->asStateFlow(Lkotlinx/coroutines/flow/MutableStateFlow;)Lkotlinx/coroutines/flow/StateFlow;

    move-result-object v0

    return-object v0
.end method

.method public final getCounterOfRequests()Lkotlinx/coroutines/flow/StateFlow;
    .registers 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lkotlinx/coroutines/flow/StateFlow<",
            "Ljava/lang/Integer;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation

    .line 144
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->counterOfRequests:Lkotlinx/coroutines/flow/StateFlow;

    return-object v0
.end method

.method public final getEmptyCatalogFallbackDelayMillis()J
    .registers 3

    .line 141
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    invoke-interface {v0}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->getEmptyCatalogFallbackDelayMillis()J

    move-result-wide v0

    return-wide v0
.end method

.method public final getLegacyStorefrontOffersState()Lkotlinx/coroutines/flow/StateFlow;
    .registers 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lkotlinx/coroutines/flow/StateFlow<",
            "Ljava/util/List<",
            "Lcom/blackhub/bronline/game/core/utils/payment/LegacyStorefrontOffer;",
            ">;>;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation

    .line 136
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->legacyStorefrontOffersState:Lkotlinx/coroutines/flow/StateFlow;

    return-object v0
.end method

.method public final isFailedRequest()Lkotlinx/coroutines/flow/StateFlow;
    .registers 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lkotlinx/coroutines/flow/StateFlow<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation

    .line 147
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->isFailedRequest:Lkotlinx/coroutines/flow/StateFlow;

    return-object v0
.end method

.method public final isNeedRestart()Lkotlinx/coroutines/flow/StateFlow;
    .registers 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Lkotlinx/coroutines/flow/StateFlow<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation

    .line 150
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->isNeedRestart:Lkotlinx/coroutines/flow/StateFlow;

    return-object v0
.end method

.method public final isNeedToShowReview()Landroidx/lifecycle/LiveData;
    .registers 2
    .annotation system Ldalvik/annotation/Signature;
        value = {
            "()",
            "Landroidx/lifecycle/LiveData<",
            "Ljava/lang/Boolean;",
            ">;"
        }
    .end annotation

    .annotation build Lorg/jetbrains/annotations/NotNull;
    .end annotation

    .line 130
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_isNeedToShowReview:Landroidx/lifecycle/MutableLiveData;

    return-object v0
.end method

.method public final isStorefrontVisible()Z
    .registers 2

    .line 139
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    invoke-interface {v0}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->isStorefrontVisible()Z

    move-result v0

    return v0
.end method

.method public final onGameServerEntered()V
    .registers 8

    .line 459
    invoke-virtual {p0}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->requestDonate2Packages()V

    .line 461
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    invoke-interface {v0}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->isStoreAvailable()Z

    move-result v0

    if-eqz v0, :cond_1d

    .line 462
    invoke-static {p0}, Landroidx/lifecycle/ViewModelKt;->getViewModelScope(Landroidx/lifecycle/ViewModel;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object v1

    iget-object v2, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->coroutineExceptionHandler:Lkotlinx/coroutines/CoroutineExceptionHandler;

    new-instance v4, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$onGameServerEntered$1;

    const/4 v0, 0x0

    invoke-direct {v4, p0, v0}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$onGameServerEntered$1;-><init>(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;Lkotlin/coroutines/Continuation;)V

    const/4 v5, 0x2

    const/4 v6, 0x0

    const/4 v3, 0x0

    invoke-static/range {v1 .. v6}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    :cond_1d
    return-void
.end method

.method public final onNativeInitFinish()V
    .registers 1

    .line 168
    invoke-direct {p0}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->requestJson()V

    return-void
.end method

.method public final onNewIntent(Landroid/content/Intent;)V
    .registers 3
    .param p1  # Landroid/content/Intent;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param

    const-string v0, "intent"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 455
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    invoke-interface {v0, p1}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->onNewIntent(Landroid/content/Intent;)V

    return-void
.end method

.method public final openWebPackagePurchaseFromNative(Ljava/lang/String;Ljava/lang/String;)V
    .registers 10
    .param p1  # Ljava/lang/String;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param
    .param p2  # Ljava/lang/String;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param

    const-string v0, "packageCode"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "email"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 624
    invoke-static {p1}, Lkotlin/text/StringsKt;->isBlank(Ljava/lang/CharSequence;)Z

    move-result v0

    if-eqz v0, :cond_11

    return-void

    .line 626
    :cond_11
    sget-object v1, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->INSTANCE:Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;

    .line 629
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->ttclidStorage:Lcom/blackhub/bronline/analytics/AnalyticsTtclidStorageProvider;

    invoke-virtual {v0}, Lcom/blackhub/bronline/analytics/AnalyticsTtclidStorageProvider;->get()Ljava/lang/String;

    move-result-object v0

    const-string v2, ""

    if-nez v0, :cond_1f

    move-object v4, v2

    goto :goto_20

    :cond_1f
    move-object v4, v0

    .line 630
    :goto_20
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->analyticsFirebaseIdsProvider:Lcom/blackhub/bronline/analytics/AnalyticsFirebaseIdsProvider;

    invoke-virtual {v0}, Lcom/blackhub/bronline/analytics/AnalyticsFirebaseIdsProvider;->getAppInstanceId()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_2a

    move-object v5, v2

    goto :goto_2b

    :cond_2a
    move-object v5, v0

    .line 631
    :goto_2b
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->adjustEngine:Lcom/blackhub/bronline/analytics/AnalyticEngineAdjust;

    invoke-virtual {v0}, Lcom/blackhub/bronline/analytics/AnalyticEngineAdjust;->cachedAdid()Ljava/lang/String;

    move-result-object v6

    move-object v2, p1

    move-object v3, p2

    .line 626
    invoke-virtual/range {v1 .. v6}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->openWebPackagePurchase(Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public final openWebPurchaseFromNative(ILjava/lang/String;)V
    .registers 10
    .param p2  # Ljava/lang/String;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param

    const-string v0, "email"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 614
    sget-object v1, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->INSTANCE:Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;

    .line 617
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->ttclidStorage:Lcom/blackhub/bronline/analytics/AnalyticsTtclidStorageProvider;

    invoke-virtual {v0}, Lcom/blackhub/bronline/analytics/AnalyticsTtclidStorageProvider;->get()Ljava/lang/String;

    move-result-object v0

    const-string v2, ""

    if-nez v0, :cond_13

    move-object v4, v2

    goto :goto_14

    :cond_13
    move-object v4, v0

    .line 618
    :goto_14
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->analyticsFirebaseIdsProvider:Lcom/blackhub/bronline/analytics/AnalyticsFirebaseIdsProvider;

    invoke-virtual {v0}, Lcom/blackhub/bronline/analytics/AnalyticsFirebaseIdsProvider;->getAppInstanceId()Ljava/lang/String;

    move-result-object v0

    if-nez v0, :cond_1e

    move-object v5, v2

    goto :goto_1f

    :cond_1e
    move-object v5, v0

    .line 619
    :goto_1f
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->adjustEngine:Lcom/blackhub/bronline/analytics/AnalyticEngineAdjust;

    invoke-virtual {v0}, Lcom/blackhub/bronline/analytics/AnalyticEngineAdjust;->cachedAdid()Ljava/lang/String;

    move-result-object v6

    move v2, p1

    move-object v3, p2

    .line 614
    invoke-virtual/range {v1 .. v6}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->openWebPurchase(ILjava/lang/String;Ljava/lang/String;Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public final requestDonate2Packages()V
    .registers 10

    .line 636
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->donate2CatalogRequest:Lkotlinx/coroutines/Job;

    const/4 v1, 0x0

    if-eqz v0, :cond_9

    const/4 v2, 0x1

    invoke-static {v0, v1, v2, v1}, Lkotlinx/coroutines/Job$DefaultImpls;->cancel$default(Lkotlinx/coroutines/Job;Ljava/util/concurrent/CancellationException;ILjava/lang/Object;)V

    .line 637
    :cond_9
    invoke-static {p0}, Landroidx/lifecycle/ViewModelKt;->getViewModelScope(Landroidx/lifecycle/ViewModel;)Lkotlinx/coroutines/CoroutineScope;

    move-result-object v3

    iget-object v4, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->coroutineExceptionHandler:Lkotlinx/coroutines/CoroutineExceptionHandler;

    new-instance v6, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$requestDonate2Packages$1;

    invoke-direct {v6, p0, v1}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel$requestDonate2Packages$1;-><init>(Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;Lkotlin/coroutines/Continuation;)V

    const/4 v7, 0x2

    const/4 v8, 0x0

    const/4 v5, 0x0

    invoke-static/range {v3 .. v8}, Lkotlinx/coroutines/BuildersKt;->launch$default(Lkotlinx/coroutines/CoroutineScope;Lkotlin/coroutines/CoroutineContext;Lkotlinx/coroutines/CoroutineStart;Lkotlin/jvm/functions/Function2;ILjava/lang/Object;)Lkotlinx/coroutines/Job;

    move-result-object v0

    iput-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->donate2CatalogRequest:Lkotlinx/coroutines/Job;

    return-void
.end method

.method public final saveCalendarPage(Lcom/blackhub/bronline/game/gui/calendar/model/CalendarScreenType;)V
    .registers 3
    .param p1  # Lcom/blackhub/bronline/game/gui/calendar/model/CalendarScreenType;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param

    const-string v0, "selectedPage"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 932
    iput-object p1, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->calendarSavedPage:Lcom/blackhub/bronline/game/gui/calendar/model/CalendarScreenType;

    return-void
.end method

.method public final setCalendarSavedPage(Lcom/blackhub/bronline/game/gui/calendar/model/CalendarScreenType;)V
    .registers 3
    .param p1  # Lcom/blackhub/bronline/game/gui/calendar/model/CalendarScreenType;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param

    const-string v0, "<set-?>"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 152
    iput-object p1, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->calendarSavedPage:Lcom/blackhub/bronline/game/gui/calendar/model/CalendarScreenType;

    return-void
.end method

.method public final showReview()V
    .registers 3

    .line 854
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_isNeedToShowReview:Landroidx/lifecycle/MutableLiveData;

    sget-object v1, Ljava/lang/Boolean;->TRUE:Ljava/lang/Boolean;

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method public final startDonate2PurchaseFromNative(Ljava/lang/String;)V
    .registers 15
    .param p1  # Ljava/lang/String;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param

    const-string v0, "packageCode"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 526
    invoke-static {}, Lcom/blackhub/bronline/game/core/JNIActivity;->getContext()Lcom/blackhub/bronline/game/core/JNIActivity;

    move-result-object v0

    if-nez v0, :cond_c

    return-void

    .line 530
    :cond_c
    iget-object v1, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    invoke-interface {v1}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->isStoreAvailable()Z

    move-result v1

    const-string v2, "BILLING"

    if-eqz v1, :cond_45

    .line 531
    iget-object v1, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    invoke-interface {v1}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->isStoreRegionResolved()Z

    move-result v1

    if-eqz v1, :cond_45

    .line 532
    iget-object v1, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    invoke-interface {v1}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->isStorefrontVisible()Z

    move-result v1

    if-nez v1, :cond_45

    .line 535
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "funName=startDonate2PurchaseFromNative, packageCode="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    const-string v1, ", store purchases are unavailable for the region, opening web purchase"

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object v0

    .line 534
    invoke-static {v0, v2}, Lcom/blackhub/bronline/game/core/utils/UtilsKt;->crashlyticsLog(Ljava/lang/String;Ljava/lang/String;)V

    .line 539
    const-string v0, ""

    invoke-virtual {p0, p1, v0}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->openWebPackagePurchaseFromNative(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 543
    :cond_45
    iget-object v1, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->donate2StoreCatalogSnapshot:Ljava/util/List;

    .line 950
    invoke-interface {v1}, Ljava/lang/Iterable;->iterator()Ljava/util/Iterator;

    move-result-object v1

    :cond_4b
    invoke-interface {v1}, Ljava/util/Iterator;->hasNext()Z

    move-result v3

    const/4 v4, 0x0

    if-eqz v3, :cond_64

    invoke-interface {v1}, Ljava/util/Iterator;->next()Ljava/lang/Object;

    move-result-object v3

    move-object v5, v3

    check-cast v5, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;

    .line 543
    invoke-virtual {v5}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;->getCode()Ljava/lang/String;

    move-result-object v5

    invoke-static {v5, p1}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v5

    if-eqz v5, :cond_4b

    goto :goto_65

    :cond_64
    move-object v3, v4

    :goto_65
    check-cast v3, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;

    .line 545
    invoke-static {p1}, Lkotlin/text/StringsKt;->isBlank(Ljava/lang/CharSequence;)Z

    move-result v1

    if-nez v1, :cond_ec

    if-nez v3, :cond_71

    goto/16 :goto_ec

    .line 557
    :cond_71
    iget-object p1, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    invoke-interface {p1}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->isStoreAvailable()Z

    move-result p1

    if-nez p1, :cond_85

    .line 558
    sget-object p1, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->INSTANCE:Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;

    .line 559
    const-string/jumbo v0, "site"

    .line 560
    const-string/jumbo v1, "store_not_available"

    .line 558
    invoke-virtual {p1, v0, v1}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->deliverDonate2PurchaseError(Ljava/lang/String;Ljava/lang/String;)V

    return-void

    .line 565
    :cond_85
    invoke-virtual {v3}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;->getPromo()Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPromo;

    move-result-object p1

    if-eqz p1, :cond_9e

    .line 566
    invoke-virtual {v3}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;->isX2()Z

    move-result v1

    if-nez v1, :cond_9e

    invoke-virtual {p1}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPromo;->getType()Ljava/lang/String;

    move-result-object v1

    const-string v2, "discount"

    invoke-static {v1, v2}, Lkotlin/jvm/internal/Intrinsics;->areEqual(Ljava/lang/Object;Ljava/lang/Object;)Z

    move-result v1

    if-eqz v1, :cond_9e

    move-object v4, p1

    .line 569
    :cond_9e
    new-instance v5, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseIntentSpec;

    .line 570
    iget-object p1, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    invoke-interface {p1}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->getStore()Lcom/blackhub/bronline/game/core/utils/payment/model/PurchaseStore;

    move-result-object v6

    .line 571
    sget-object v7, Lcom/blackhub/bronline/game/core/utils/payment/model/BillingApiVersion;->DONATE2:Lcom/blackhub/bronline/game/core/utils/payment/model/BillingApiVersion;

    .line 572
    invoke-virtual {v3}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;->getCode()Ljava/lang/String;

    move-result-object v8

    if-eqz v4, :cond_b7

    .line 573
    invoke-virtual {v4}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPromo;->getBaseProductId()Ljava/lang/String;

    move-result-object p1

    if-nez p1, :cond_b5

    goto :goto_b7

    :cond_b5
    :goto_b5
    move-object v9, p1

    goto :goto_bc

    :cond_b7
    :goto_b7
    invoke-virtual {v3}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;->getProductId()Ljava/lang/String;

    move-result-object p1

    goto :goto_b5

    :goto_bc
    if-eqz v4, :cond_c9

    .line 574
    invoke-virtual {v4}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPromo;->getBasePriceMicros()Ljava/lang/Long;

    move-result-object p1

    if-eqz p1, :cond_c9

    invoke-virtual {p1}, Ljava/lang/Long;->longValue()J

    move-result-wide v1

    goto :goto_cd

    :cond_c9
    invoke-virtual {v3}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;->getPriceMicros()J

    move-result-wide v1

    :goto_cd
    invoke-static {v1, v2}, Ljava/lang/Long;->valueOf(J)Ljava/lang/Long;

    move-result-object v10

    if-eqz v4, :cond_dc

    .line 575
    invoke-virtual {v4}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPromo;->getBaseCurrency()Ljava/lang/String;

    move-result-object p1

    if-nez p1, :cond_da

    goto :goto_dc

    :cond_da
    :goto_da
    move-object v11, p1

    goto :goto_e1

    :cond_dc
    :goto_dc
    invoke-virtual {v3}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;->getCurrency()Ljava/lang/String;

    move-result-object p1

    goto :goto_da

    .line 576
    :goto_e1
    invoke-virtual {v3}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2StoreCatalogPackage;->getCoins()I

    move-result v12

    .line 569
    invoke-direct/range {v5 .. v12}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseIntentSpec;-><init>(Lcom/blackhub/bronline/game/core/utils/payment/model/PurchaseStore;Lcom/blackhub/bronline/game/core/utils/payment/model/BillingApiVersion;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Long;Ljava/lang/String;I)V

    .line 567
    invoke-direct {p0, v0, v5}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->startStorePurchaseFlow(Landroidx/fragment/app/FragmentActivity;Lcom/blackhub/bronline/game/core/utils/payment/PurchaseIntentSpec;)V

    return-void

    .line 547
    :cond_ec
    :goto_ec
    new-instance v0, Ljava/lang/StringBuilder;

    invoke-direct {v0}, Ljava/lang/StringBuilder;-><init>()V

    const-string v1, "funName=startDonate2PurchaseFromNative, invalid package, packageCode="

    invoke-virtual {v0, v1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0, p1}, Ljava/lang/StringBuilder;->append(Ljava/lang/String;)Ljava/lang/StringBuilder;

    invoke-virtual {v0}, Ljava/lang/StringBuilder;->toString()Ljava/lang/String;

    move-result-object p1

    .line 546
    invoke-static {p1, v2}, Lcom/blackhub/bronline/game/core/utils/UtilsKt;->crashlyticsRecordNewException(Ljava/lang/String;Ljava/lang/String;)V

    .line 550
    sget-object p1, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->INSTANCE:Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;

    .line 551
    invoke-direct {p0}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->getDonate2Platform()Ljava/lang/String;

    move-result-object v0

    .line 552
    const-string v1, "invalid_package"

    .line 550
    invoke-virtual {p1, v0, v1}, Lcom/blackhub/bronline/game/core/utils/payment/Donate2BillingBridge;->deliverDonate2PurchaseError(Ljava/lang/String;Ljava/lang/String;)V

    return-void
.end method

.method public final startLegacyPurchaseFromNative(Ljava/lang/String;)V
    .registers 4
    .param p1  # Ljava/lang/String;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param

    const-string v0, "productId"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 518
    invoke-static {}, Lcom/blackhub/bronline/game/core/JNIActivity;->getContext()Lcom/blackhub/bronline/game/core/JNIActivity;

    move-result-object v0

    if-nez v0, :cond_c

    goto :goto_1d

    .line 520
    :cond_c
    iget-object v1, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    invoke-interface {v1}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->isStoreAvailable()Z

    move-result v1

    if-nez v1, :cond_15

    goto :goto_1d

    .line 521
    :cond_15
    iget-object v1, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    invoke-interface {v1, p1}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->findLegacyOffer(Ljava/lang/String;)Lcom/blackhub/bronline/game/core/utils/payment/LegacyStorefrontOffer;

    move-result-object p1

    if-nez p1, :cond_1e

    :goto_1d
    return-void

    .line 522
    :cond_1e
    invoke-virtual {p0, v0, p1}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->startLegacyStorePurchaseFlow(Landroidx/fragment/app/FragmentActivity;Lcom/blackhub/bronline/game/core/utils/payment/LegacyStorefrontOffer;)V

    return-void
.end method

.method public final startLegacyStorePurchaseFlow(Landroidx/fragment/app/FragmentActivity;Lcom/blackhub/bronline/game/core/utils/payment/LegacyStorefrontOffer;)V
    .registers 12
    .param p1  # Landroidx/fragment/app/FragmentActivity;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param
    .param p2  # Lcom/blackhub/bronline/game/core/utils/payment/LegacyStorefrontOffer;
        .annotation build Lorg/jetbrains/annotations/NotNull;
        .end annotation
    .end param

    const-string v0, "activity"

    invoke-static {p1, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    const-string v0, "offer"

    invoke-static {p2, v0}, Lkotlin/jvm/internal/Intrinsics;->checkNotNullParameter(Ljava/lang/Object;Ljava/lang/String;)V

    .line 484
    invoke-virtual {p2}, Lcom/blackhub/bronline/game/core/utils/payment/LegacyStorefrontOffer;->getProduct()Lcom/blackhub/bronline/game/core/utils/payment/StoreCatalogProduct;

    move-result-object v0

    .line 487
    new-instance v1, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseIntentSpec;

    .line 488
    iget-object v2, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->storeGateway:Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;

    invoke-interface {v2}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseStoreGateway;->getStore()Lcom/blackhub/bronline/game/core/utils/payment/model/PurchaseStore;

    move-result-object v2

    .line 489
    sget-object v3, Lcom/blackhub/bronline/game/core/utils/payment/model/BillingApiVersion;->LEGACY:Lcom/blackhub/bronline/game/core/utils/payment/model/BillingApiVersion;

    .line 491
    invoke-virtual {v0}, Lcom/blackhub/bronline/game/core/utils/payment/StoreCatalogProduct;->getProductId()Ljava/lang/String;

    move-result-object v5

    .line 492
    invoke-virtual {v0}, Lcom/blackhub/bronline/game/core/utils/payment/StoreCatalogProduct;->getPriceMicros()Ljava/lang/Long;

    move-result-object v6

    .line 493
    invoke-virtual {v0}, Lcom/blackhub/bronline/game/core/utils/payment/StoreCatalogProduct;->getCurrency()Ljava/lang/String;

    move-result-object v7

    .line 494
    invoke-virtual {p2}, Lcom/blackhub/bronline/game/core/utils/payment/LegacyStorefrontOffer;->getPurchaseBc()I

    move-result v8

    const/4 v4, 0x0

    .line 487
    invoke-direct/range {v1 .. v8}, Lcom/blackhub/bronline/game/core/utils/payment/PurchaseIntentSpec;-><init>(Lcom/blackhub/bronline/game/core/utils/payment/model/PurchaseStore;Lcom/blackhub/bronline/game/core/utils/payment/model/BillingApiVersion;Ljava/lang/String;Ljava/lang/String;Ljava/lang/Long;Ljava/lang/String;I)V

    .line 485
    invoke-direct {p0, p1, v1}, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->startStorePurchaseFlow(Landroidx/fragment/app/FragmentActivity;Lcom/blackhub/bronline/game/core/utils/payment/PurchaseIntentSpec;)V

    return-void
.end method

.method public final turnOffTheSound()V
    .registers 3

    .line 850
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_audioFile:Landroidx/lifecycle/MutableLiveData;

    const/4 v1, 0x0

    invoke-static {v1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object v1

    invoke-virtual {v0, v1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method

.method public final turnOnTheSound(I)V
    .registers 3
    .param p1  # I
        .annotation build Landroidx/annotation/RawRes;
        .end annotation
    .end param

    .line 846
    iget-object v0, p0, Lcom/blackhub/bronline/game/core/viewmodel/JNIActivityViewModel;->_audioFile:Landroidx/lifecycle/MutableLiveData;

    invoke-static {p1}, Ljava/lang/Integer;->valueOf(I)Ljava/lang/Integer;

    move-result-object p1

    invoke-virtual {v0, p1}, Landroidx/lifecycle/MutableLiveData;->setValue(Ljava/lang/Object;)V

    return-void
.end method
