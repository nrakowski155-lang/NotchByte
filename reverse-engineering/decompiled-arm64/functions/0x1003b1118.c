// rea decompile_all
// name: FUN_1003b1118
// address: 0x1003b1118
// body: available
// range: 0x1003b1118-0x1003b11c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b1118(undefined8 param_1,long param_2)

{
  long lVar1;
  code *UNRECOVERED_JUMPTABLE;
  long lVar2;
  long lVar3;
  
  lVar2 = *(long *)(param_2 + 0x10);
  if (lVar2 == 0) {
    lVar1 = 0;
    FUN_100344010();
    UNRECOVERED_JUMPTABLE = *(code **)(*(long *)(lVar1 + -8) + 0x38);
  }
  else {
    lVar1 = 0;
    FUN_100344010();
    lVar3 = *(long *)(lVar1 + -8);
    FUN_100009368(param_2 + ((ulong)*(byte *)(lVar3 + 0x50) + 0x20 &
                            ((ulong)*(byte *)(lVar3 + 0x50) ^ 0xffffffffffffffff)) +
                  *(long *)(lVar3 + 0x48) * (lVar2 + -1),param_1,FUN_100344010);
    UNRECOVERED_JUMPTABLE = *(code **)(lVar3 + 0x38);
  }
                    /* WARNING: Could not recover jumptable at 0x0001003b11c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,lVar2 == 0,1,lVar1);
  return;
}

