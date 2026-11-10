// rea decompile_all
// name: FUN_10031daf4
// address: 0x10031daf4
// body: available
// range: 0x10031daf4-0x10031dc6f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10031daf4(long param_1,undefined8 param_2,ulong param_3)

{
  ulong uVar1;
  long *plVar2;
  long lVar3;
  undefined8 uVar4;
  ulong uVar5;
  
  FUN_100309a14();
  if ((param_1 != 0) && (uVar5 = param_3, FUN_100309a1c(), uVar5 != 0)) {
    uVar5 = 0;
    do {
      uVar1 = param_3;
      FUN_100309a68(param_3,uVar5);
      if ((*(long *)(uVar1 + 0x10) == 0) || (*(long *)(uVar1 + 8) == 0)) {
        uVar4 = 0x7e;
LAB_10031dc00:
        FUN_1002bae20(0x14,0,0x81,
                      "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/x509/v3_pmaps.c"
                      ,uVar4);
        FUN_1002baec8(6);
LAB_10031dc38:
        FUN_100309ae4(param_1,FUN_10031dc88,FUN_10031dc7c);
        return 0;
      }
      plVar2 = (long *)&DAT_10072e7d8;
      FUN_10029d3ec();
      if ((plVar2 == (long *)0x0) || (lVar3 = param_1, FUN_100309f78(param_1,plVar2), lVar3 == 0)) {
        FUN_10029d030(plVar2,&DAT_10072e7d8);
        goto LAB_10031dc38;
      }
      lVar3 = *(long *)(uVar1 + 8);
      FUN_1002fd100(lVar3,0);
      *plVar2 = lVar3;
      lVar3 = *(long *)(uVar1 + 0x10);
      FUN_1002fd100(lVar3,0);
      plVar2[1] = lVar3;
      if ((*plVar2 == 0) || (lVar3 == 0)) {
        uVar4 = 0x8c;
        goto LAB_10031dc00;
      }
      uVar5 = uVar5 + 1;
      uVar1 = param_3;
      FUN_100309a1c();
    } while (uVar5 < uVar1);
  }
  return param_1;
}

