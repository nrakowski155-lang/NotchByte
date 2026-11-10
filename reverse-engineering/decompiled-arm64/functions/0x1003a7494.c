// rea decompile_all
// name: FUN_1003a7494
// address: 0x1003a7494
// body: available
// range: 0x1003a7494-0x1003a74e3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003a7494(long *param_1,long param_2,undefined8 param_3,undefined8 param_4,long param_5)

{
  long *plVar1;
  long lVar2;
  ulong uVar3;
  long unaff_x21;
  
  plVar1 = (long *)param_2;
  FUN_10043af10();
  lVar2 = *plVar1;
  uVar3 = (ulong)*(byte *)(plVar1 + 1);
  FUN_1003a78b8();
  if (unaff_x21 == 0) {
    *param_1 = param_2;
    param_1[1] = lVar2;
    param_1[2] = uVar3;
    param_1[3] = param_5;
  }
  return;
}

