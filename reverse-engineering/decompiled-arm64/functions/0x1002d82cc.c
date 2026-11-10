// rea decompile_all
// name: FUN_1002d82cc
// address: 0x1002d82cc
// body: available
// range: 0x1002d82cc-0x1002d834f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002d82cc(long *param_1,long param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  
  lVar3 = *param_1;
  plVar1 = param_1;
  if (lVar3 != param_2) {
    plVar1 = (long *)(ulong)*(uint *)(param_2 + 0x2c);
    if (*(uint *)(param_2 + 0x2c) == 0) {
      FUN_10032dd38();
      goto LAB_1002d834c;
    }
    FUN_1002fc430();
    if (plVar1 == (long *)0x0) {
      return;
    }
    plVar2 = (long *)param_1[1];
    FUN_1002fc508();
    *param_1 = param_2;
    param_1[1] = (long)plVar1;
    plVar1 = plVar2;
    lVar3 = param_2;
  }
  if ((param_1[2] == 0) || (param_1[3] != 0)) {
    (**(code **)(lVar3 + 0x10))(param_1);
    return;
  }
LAB_1002d834c:
  FUN_10032dd60();
  plVar1[1] = 0;
  *plVar1 = 0;
  plVar1[3] = 0;
  plVar1[2] = 0;
  FUN_1002d82cc();
  return;
}

