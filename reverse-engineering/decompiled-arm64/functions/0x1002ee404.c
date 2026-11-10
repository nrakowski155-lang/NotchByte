// rea decompile_all
// name: thunk_FUN_1002ee288
// address: 0x1002ee404
// body: available
// range: 0x1002ee404-0x1002ee407 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8
thunk_FUN_1002ee288(undefined8 param_1,undefined8 param_2,long param_3,undefined8 param_4,
                   undefined8 param_5,ulong param_6)

{
  int iVar1;
  ulong uVar2;
  void *pvVar3;
  void **ppvVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  int iStack_6c;
  size_t sStack_68;
  size_t sStack_60;
  void *pvStack_58;
  
  if ((*(long *)(param_6 + 8) == 0) || (*(long *)(param_6 + 0x10) == 0)) {
    uVar5 = 0x90;
    uVar6 = 0x2a2;
LAB_1002ee320:
    FUN_1002bae20(4,0,uVar5,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa.c"
                  ,uVar6);
    return 0;
  }
  uVar2 = param_6;
  FUN_1002edd94();
  sStack_60 = 0;
  pvStack_58 = (void *)0x0;
  iStack_6c = 0;
  if (((int)param_1 == 0x72) && (param_3 != 0x24)) {
    uVar5 = 0x7d;
    uVar6 = 0x2ae;
    goto LAB_1002ee320;
  }
  pvVar3 = (void *)(uVar2 & 0xffffffff);
  FUN_1002fc430();
  if (pvVar3 == (void *)0x0) {
    return 0;
  }
  FUN_1002eec70(param_6,&sStack_68,pvVar3,(void *)(uVar2 & 0xffffffff),param_4,param_5,1);
  if ((int)param_6 != 0) {
    ppvVar4 = &pvStack_58;
    FUN_1002ede10(ppvVar4,&sStack_60,&iStack_6c,param_1,param_2,param_3);
    if ((int)ppvVar4 != 0) {
      if ((sStack_68 == sStack_60) &&
         ((sStack_68 == 0 || (iVar1 = _memcmp(pvVar3,pvStack_58,sStack_68), iVar1 == 0)))) {
        uVar5 = 1;
        goto LAB_1002ee3e0;
      }
      FUN_1002bae20(4,0,0x69,
                    "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/fipsmodule/rsa/rsa.c"
                    ,0x2c2);
    }
  }
  uVar5 = 0;
LAB_1002ee3e0:
  FUN_1002fc508(pvVar3);
  if (iStack_6c != 0) {
    FUN_1002fc508(pvStack_58);
    return uVar5;
  }
  return uVar5;
}

