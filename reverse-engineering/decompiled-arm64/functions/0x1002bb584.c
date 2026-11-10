// rea decompile_all
// name: FUN_1002bb584
// address: 0x1002bb584
// body: available
// range: 0x1002bb584-0x1002bb6ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002bb584(long param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  
  if (*(int *)(param_1 + 4) == 0) {
    lVar1 = param_1;
    FUN_1002bb6ac();
    if ((int)lVar1 == 0) {
      return;
    }
  }
  else if (*(int *)(param_1 + 4) != *(int *)(param_2 + 4)) {
    uVar2 = 0x67;
    uVar3 = 0x9c;
    goto LAB_1002bb698;
  }
  if (((*(long *)(param_2 + 0x10) == 0) ||
      (UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_2 + 0x10) + 0x88),
      UNRECOVERED_JUMPTABLE == (code *)0x0)) ||
     (lVar1 = param_2, (*UNRECOVERED_JUMPTABLE)(), (int)lVar1 == 0)) {
    if (((*(long *)(param_1 + 0x10) != 0) &&
        (UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_1 + 0x10) + 0x88),
        UNRECOVERED_JUMPTABLE != (code *)0x0)) &&
       (lVar1 = param_1, (*UNRECOVERED_JUMPTABLE)(), (int)lVar1 != 0)) {
      if (*(long *)(param_2 + 0x10) == 0) {
        return;
      }
      UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_2 + 0x10) + 0x90);
      if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x0001002bb648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)(param_1,param_2);
      return;
    }
    if (((*(int *)(param_1 + 4) == *(int *)(param_2 + 4)) && (*(long *)(param_1 + 0x10) != 0)) &&
       ((UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(param_1 + 0x10) + 0x98),
        UNRECOVERED_JUMPTABLE != (code *)0x0 &&
        ((*UNRECOVERED_JUMPTABLE)(param_1,param_2), (int)param_1 == 1)))) {
      return;
    }
    uVar2 = 0x68;
    uVar3 = 0xaa;
  }
  else {
    uVar2 = 0x76;
    uVar3 = 0xa1;
  }
LAB_1002bb698:
  FUN_1002bae20(6,0,uVar2,
                "/Users/lorimontenegro/Library/Developer/Xcode/DerivedData/NotchNook-hfujhyedifvpkmeokxkdjlmebnbo/SourcePackages/checkouts/swift-crypto/Sources/CCryptoBoringSSL/crypto/evp/evp.c"
                ,uVar3);
  return;
}

