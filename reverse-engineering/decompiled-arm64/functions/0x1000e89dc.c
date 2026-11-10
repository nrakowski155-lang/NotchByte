// rea decompile_all
// name: FUN_1000e89dc
// address: 0x1000e89dc
// body: available
// range: 0x1000e89dc-0x1000e8a57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_1000e89dc(double param_1,undefined8 param_2,ID param_3)

{
  uint uVar1;
  ID IVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = param_1;
  _objc_msgSend(param_3,"bounds");
  _CGRectGetWidth();
  dVar4 = dVar3 + -20.0;
  IVar2 = _objc_msgSend(param_3,"bounds");
  uVar1 = (uint)IVar2;
  _CGRectGetHeight();
  _CGRectContainsPoint(dVar4,dVar3 + -20.0,0x4034000000000000,0x4034000000000000,param_1,param_2);
  return uVar1 ^ 1;
}

