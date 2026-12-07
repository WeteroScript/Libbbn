# Карта smali: DM-адмишен, ключ, транспорт

Источник: `classes8.dex` (androguard, `DEX.get_classes()` → `get_methods()`).
В `classes4.dex` ни одного класса из этого списка нет (проверено — 0 совпадений).
Пути даны в smali-виде: дескриптор `Lcom/x/Y;` → `com/x/Y.smali`.

## 1. Разбор адмишена (то, что выставляет находки)

| smali | Методы |
|---|---|
| `com/blackhub/bronline/neizzir/support/SupportFindings` | `analyze`, `server`, `server$lastNative`, `server$gate$1`, `server$native$1`, `authorization`, `attestation`, `environment`, `exits`, `game`, `launch`, `androidId`, `aroundVpn`, `crashText`, `stage`, `field`, `yes`, `toText`, `toJson` |
| `.../support/SupportFindings$Input` | `getJournal`, `getLogcat`, `getServer`, `getAttestation`, `getEnvironment`, `getExits`, `getNativeCrash` |
| `.../support/SupportFindings$Finding` | `getId`, `getTitle`, `getLevel`, `getDetail`, `getAdvice` |
| `.../support/SupportAnalysis` | `analyze`, `statusName`, `skipReason`, `idShape`, `ageText`, `yes`, `field`, `analyze$has`, `analyze$last`, `analyze$lastWith`, `analyze$reasonOf`, `analyze$value` |
| `.../support/SupportAnalysis$Input` | `getStatusTxt`, `getStatusTxtAgeMs`, `getSecurityStatus`, `getNativePremium`, `getLibraryLoaded`, `getPid`, `getLogcat`, `getJournal` |
| `.../support/SupportAnalysis$Output` | `getSteps`, `getStoppedAt`, `getConclusion`, `getKeyPremium`, `getSessionPremium`, `getNativeTrail` |
| `.../support/SupportAnalysis$Step` | `getId`, `getTitle`, `getState`, `getDetail` |

## 2. Источники данных для разбора

| smali | Методы |
|---|---|
| `.../support/SupportLogcat` | `start`, `collect`, `current`, `overflow`, `previous`, `tail`, `dir` |
| `.../support/SupportJournal` | `init`, `write`, `event`, `mark`, `readLines`, `isActive` |
| `.../support/SupportLifecycle` | `install`, `write`, `isGame`, `describe`, `names` |
| `.../support/SupportTrace` | `launch`, `launchCancelled`, `note`, `securityStatus`, `securityOutcomeMessage`, `explain`, `pathProblem`, `tail` |
| `.../support/SupportServer` | `state`, `catalog`, `policy`, `toggle`, `nativePaths`, `endpoint`, `journal`, `objects`, `objects$walk`, `section` |
| `.../support/SupportTlsProbe` | `startOnce`, `run`, `handshake`, `describe`, `idle` |
| `.../support/SupportEnvironment` | `collect`, `system`, `systemProperties`, `packageFacts`, `permissions`, `network`, `display`, `storage`, `process`, `androidId`, `section`, `path` |
| `.../support/SupportExitInfo` | `collect`, `reasonName` |
| `.../support/SupportCrash` | `install`, `file`, `describe` |
| `.../support/SupportNativeCrash` | `collect`, `locate`, `signalName`, `address`, `summarize` |
| `.../support/SupportAttestation` | `probe`, `level`, `describe`, `describeExtension`, `summary`, `bootState`, `isFallbackPackage`, `ownSignatureDigests`, `applicationId`, `versionCode`, `hex` |
| `.../support/SupportMode` | `read`, `info`, `isEnabled` |

## 3. Отчёт и отправка

| smali | Методы |
|---|---|
| `.../support/SupportReport` | `build`, `build$part`, `deviceInfo`, `deviceInfo$set`, `installInfo`, `apkIdentity`, `readKey`, `readAndroidId`, `launcherVersion`, `packageVersionName`, `packageVersionCode`, `entry`, `safe`, `redactionNote` |
| `.../support/SupportRedactor` | `redact`, `getCounts`, `count` |
| `.../support/SupportUi` | `attach`, `open`, `send`, `share`, `message`, `dp` |
| `.../support/SupportUploader` | `upload` |

## 4. Ключ и статус

| smali | Методы |
|---|---|
| `.../activities/main/util/KeyManager` | `verifyKey`, `verifyWithFallback`, `startDoubleVerification`, `handleKeyVerificationResult`, `saveStatusToFile`, `activatePurchasedKey`, `showKeyInputDialog`, `showSubscriptionDialog`, `handleKeyInput`, `saveKeyToPreferences`, `cancelVerification`, `clear`, `onLibraryReady`, `proceedWithSecurityInit`, `getPrimaryApi`, `getBackupApi`, `getHttpClient`, `retrofit` |
| `.../activities/main/util/KeyManager$ApiService` | `verifyKey` |
| `.../activities/main/util/KeyManager$VerifyKeyRequest` | `getKey`, `getAndroid_id`, `getDevice` |
| `.../activities/main/util/KeyManager$VerifyKeyResponse` | `is_key`, `is_premium`, `is_subscribed`, `getMessage` |
| `.../activities/main/util/KeyManager$VerifyResult*` | `Success`, `InvalidKey`, `AndroidIdMismatch`, `BadRequest`, `Unauthorized`, `RequireSubscription`, `ServerError`, `Network` |

## 5. Транспорт, пиннинг, политика

| smali | Методы |
|---|---|
| `.../neizzir/KolsonTlsBridge` | `open`, `openOnce`, `pinForHost`, `expectedServerPin`, `applyServerName`, `selectProtocols`, `close`, `readExact`, `writeExact`, `createAttestedKey`, `createSoftwareAttestedKey`, `generateAttestedKey`, `signWithAttestedKey`, `getAttestedKeyId`, `deleteAttestedKey`, `createEphemeralAgreement`, `hkdfSha256`, `constantTimeEquals`, `getDevicePostureFlags`, `isProbablyEmulator`, `networkOutsideVpn`, `directNetwork`, `installServerPolicy`, `noteAroundVpn`, `noteOpenFailure`, `policyFailure`, `diagnostic`, `diagnosticFailure`, `setDiagnosticLoggingEnabled`, `showConnectionError`, `writeSyncedFile`, `readAsset`, `decryptOffsetPack` |
| `.../neizzir/KolsonTlsBridge$PinOnlyTrustManager` | `checkServerTrusted`, `checkClientTrusted`, `getAcceptedIssuers` |
| `.../neizzir/KolsonTlsBridge$Session` | поля сокета/потоков |
| `.../neizzir/KolsonServerPolicySync` | `sync`, `download`, `replace`, `verifyNative`, `isAllowedUrl`, `hasExistingPair`, `writeSynced`, `deleteQuietly` |
| `.../neizzir/network/Endpoint` | `getId`, `getBaseUrl` |
| `.../neizzir/network/EndpointGroup` | группа эндпоинтов |
| `.../neizzir/network/EndpointRouter` | `getBytes`, `postBytes`, `refreshBytes`, `fetchNetworkBytes`, `fetchSingleFlight`, `hedgedAttempt`, `probe`, `download`, `downloadFromEndpoint`, `resolveEndpointForDownload`, `urlFor`, `orderedEndpoints`, `availableEndpoints`, `preferredEndpoint`, `alternateEndpoint`, `currentState`, `markFailure`, `markSuccess`, `cachedBytes`, `cachedAgeMs`, `validateDownloadedFile`, `publishAtomically`, `resourceExists` |
| `.../neizzir/network/NetworkRuntime` | `initialize`, `getApiClient`, `getDownloadClient`, `getRouter`, `getImageLoader`, `timingInterceptor`, `requireState` |

## 6. Идентичность, библиотека, мост

| smali | Методы |
|---|---|
| `.../neizzir/DeviceIdentity` | `current`, `derive`, `fallback`, `getLastError`, `isBlank` |
| `.../neizzir/KolsonLibrary` | `initSecurity`, `initSecurityAsync`, `loadKolsonLibrary`, `loadKolsonLibraryAsync`, `isLibraryLoaded`, `getSecurityStatus`, `getSecurityReason`, `isPremiumUser`, `getKey`, `verifyEd25519`, `prepareGameStartup`, `prepareGameStartupNative`, `prepareOptionalLibrary`, `getFeatures`, `getFeatureState`, `getDiagnostics`, `notifyKolsonLoaded`, `notifyModuleLoaded`, `useAlternativeFunctionality` |
| `.../neizzir/KolsonCustomBridge` | `initialize`, `refresh`, `execute`, `media`, `editText`, `closeText`, `tryBeginResources`, `endResources`, `bindNative`, `install`, `publish`, `publishSnapshot`, `repository`, `root`, `store`, нативы `nativeText`, `nativeValidate`, `nativeSnapshot`, `nativePrepare`, `nativeReserve`, `nativeDecide`, `nativeStatus`, отладочные `textChanged$app_debug`, `validatePayload$app_debug` |

## 7. Замечания

- `SupportFindings.server` — единственное место, где живут regex'ы `[dm-diag]`, `game ticket state=`, `game ticket posture=`, `game ticket denied`, `ticket discarded`, `ticket command not sent`, `admission trusted=`.
- Классов-производителей этих строк в `classes8.dex`, `classes4.dex` и `libkolson.so` нет: методов с `android.util.Log` и строками про ticket/DM — 0.
- `SupportUi`/`SupportUploader` — отправка отчёта автору; `SupportRedactor` вырезает ключ, токены, токены авторизации, e-mail, длинный hex и чужие IP (свои `85.193.87.60`, `162.19.254.18` оставляет).
