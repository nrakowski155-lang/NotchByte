// rea decompile_all
// name: FUN_10037cf60
// address: 0x10037cf60
// body: available
// range: 0x10037cf60-0x10037d02b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


ulong * FUN_10037cf60(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar2 = *param_1;
  uVar1 = *param_2;
  if (uVar2 < 2) {
    if (uVar1 < 2) {
      uVar1 = *param_2;
      uVar3 = param_2[3];
      uVar2 = param_2[2];
      param_1[1] = param_2[1];
      *param_1 = uVar1;
      param_1[3] = uVar3;
      param_1[2] = uVar2;
    }
    else {
      *param_1 = uVar1;
      param_1[1] = param_2[1];
      param_1[2] = param_2[2];
      param_1[3] = param_2[3];
      _swift_unknownObjectRetain(uVar1);
    }
  }
  else if (uVar1 < 2) {
    FUN_10037cd1c();
    uVar3 = *param_2;
    uVar2 = param_2[3];
    uVar1 = param_2[2];
    param_1[1] = param_2[1];
    *param_1 = uVar3;
    param_1[3] = uVar2;
    param_1[2] = uVar1;
  }
  else {
    *param_1 = uVar1;
    _swift_unknownObjectRetain(uVar1);
    _swift_unknownObjectRelease(uVar2);
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
  }
  return param_1;
}

