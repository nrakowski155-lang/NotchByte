// rea decompile_all
// name: FUN_10031c52c
// address: 0x10031c52c
// body: available
// range: 0x10031c52c-0x10031c6c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10031c52c(long param_1,undefined8 param_2,ulong param_3)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  char *pcVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined1 auStack_78 [8];
  char *local_70;
  undefined8 uStack_68;
  
  lVar1 = param_1;
  FUN_100309a14();
  if ((lVar1 != 0) && (uVar7 = param_3, FUN_100309a1c(), uVar7 != 0)) {
    uVar7 = 0;
    do {
      uVar2 = param_3;
      FUN_100309a68(param_3,uVar7);
      plVar3 = (long *)&DAT_10072e170;
      FUN_10029d3ec();
      if ((plVar3 == (long *)0x0) || (lVar5 = lVar1, FUN_100309f78(lVar1,plVar3), lVar5 == 0)) {
LAB_10031c684:
        FUN_100309ae4(lVar1,FUN_10031c718,FUN_10031c6d0);
        return 0;
      }
      pcVar4 = _strchr(*(char **)(uVar2 + 8),0x3b);
      if (pcVar4 == (char *)0x0) {
        FUN_1002bae20(0x14,0,0x87,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_info.c"
                      ,0xb9);
        goto LAB_10031c684;
      }
      local_70 = pcVar4 + 1;
      uStack_68 = *(undefined8 *)(uVar2 + 0x10);
      lVar5 = plVar3[1];
      FUN_100319100(lVar5,param_1,param_2,auStack_78,0);
      if (lVar5 == 0) goto LAB_10031c684;
      lVar5 = *(long *)(uVar2 + 8);
      FUN_1002fca6c(lVar5,(long)pcVar4 - lVar5);
      if (lVar5 == 0) goto LAB_10031c684;
      lVar6 = lVar5;
      FUN_1002fd100();
      *plVar3 = lVar6;
      if (lVar6 == 0) {
        FUN_1002bae20(0x14,0,0x65,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_info.c"
                      ,200);
        FUN_1002baec8(2);
        FUN_1002fc508(lVar5);
        goto LAB_10031c684;
      }
      FUN_1002fc508(lVar5);
      uVar7 = uVar7 + 1;
      uVar2 = param_3;
      FUN_100309a1c();
    } while (uVar7 < uVar2);
  }
  return lVar1;
}

