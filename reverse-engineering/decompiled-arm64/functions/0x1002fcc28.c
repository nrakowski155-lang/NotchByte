// rea decompile_all
// name: FUN_1002fcc28
// address: 0x1002fcc28
// body: available
// range: 0x1002fcc28-0x1002fcd23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long * FUN_1002fcc28(long *param_1)

{
  int iVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  
  if (param_1 == (long *)0x0) {
    return (long *)0x0;
  }
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    return param_1;
  }
  plVar2 = param_1;
  FUN_100298774();
  if (plVar2 == (long *)0x0) {
    FUN_1002bae20(8,0,0xc,
                  "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/obj/obj.c"
                  ,0x71);
    return (long *)0x0;
  }
  *plVar2 = 0;
  plVar2[1] = 0;
  lVar3 = param_1[3];
  FUN_1002fcbd4(lVar3,(long)*(int *)((long)param_1 + 0x14));
  plVar2[3] = lVar3;
  iVar1 = *(int *)((long)param_1 + 0x14);
  if ((iVar1 == 0) || (lVar3 != 0)) {
    *(int *)(plVar2 + 2) = (int)param_1[2];
    *(int *)((long)plVar2 + 0x14) = iVar1;
    lVar3 = param_1[1];
    if (lVar3 == 0) {
      lVar3 = 0;
    }
    else {
      FUN_1002fc6e0();
      if (lVar3 == 0) goto LAB_1002fcc80;
    }
    lVar4 = *param_1;
    if ((lVar4 == 0) || (FUN_1002fc6e0(), lVar4 != 0)) {
      *plVar2 = lVar4;
      plVar2[1] = lVar3;
      *(uint *)(plVar2 + 4) = *(uint *)(param_1 + 4) | 0xd;
      return plVar2;
    }
  }
  else {
    lVar3 = 0;
  }
LAB_1002fcc80:
  FUN_1002fc508(lVar3);
  FUN_1002fc508(0);
  FUN_1002fc508(0);
  FUN_1002fc508(plVar2);
  return (long *)0x0;
}

