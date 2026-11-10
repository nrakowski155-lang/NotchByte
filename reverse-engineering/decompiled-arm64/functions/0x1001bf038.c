// rea decompile_all
// name: FUN_1001bf038
// address: 0x1001bf038
// body: available
// range: 0x1001bf038-0x1001bf273 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


double FUN_1001bf038(double param_1,double param_2,double param_3)

{
  ulong uVar1;
  ulong uVar2;
  undefined *puVar3;
  code *pcVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  FUN_1001bd98c();
  puVar3 = PTR___swiftEmptyArrayStorage_1007028e8;
  FUN_1001bf3b8(0,3,0);
  if (param_1 <= 0.03928) {
    param_1 = param_1 / 12.92;
  }
  else {
    param_1 = (param_1 + 0.055) / 1.055;
    _pow(param_1,0x4003333333333333);
  }
  uVar2 = *(ulong *)(puVar3 + 0x10);
  uVar1 = uVar2 + 1;
  if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar2) {
    FUN_1001bf3b8(1 < *(ulong *)(puVar3 + 0x18),uVar1,1);
  }
  *(ulong *)(puVar3 + 0x10) = uVar1;
  *(double *)(puVar3 + uVar2 * 8 + 0x20) = param_1;
  if (param_2 <= 0.03928) {
    param_2 = param_2 / 12.92;
  }
  else {
    param_2 = (param_2 + 0.055) / 1.055;
    _pow(param_2,0x4003333333333333);
  }
  if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar1) {
    FUN_1001bf3b8(1 < *(ulong *)(puVar3 + 0x18),uVar2 + 2,1);
  }
  *(ulong *)(puVar3 + 0x10) = uVar2 + 2;
  *(double *)(puVar3 + uVar1 * 8 + 0x20) = param_2;
  if (param_3 <= 0.03928) {
    param_3 = param_3 / 12.92;
  }
  else {
    param_3 = (param_3 + 0.055) / 1.055;
    _pow(param_3,0x4003333333333333);
  }
  uVar1 = *(ulong *)(puVar3 + 0x10);
  if (*(ulong *)(puVar3 + 0x18) >> 1 <= uVar1) {
    FUN_1001bf3b8(1 < *(ulong *)(puVar3 + 0x18),uVar1 + 1,1);
  }
  *(ulong *)(puVar3 + 0x10) = uVar1 + 1;
  *(double *)(puVar3 + uVar1 * 8 + 0x20) = param_3;
  if (uVar1 != 0) {
    if (uVar1 != 1) {
      dVar5 = *(double *)(puVar3 + 0x20);
      dVar7 = *(double *)(puVar3 + 0x30);
      dVar6 = *(double *)(puVar3 + 0x28);
      _swift_release();
      return dVar5 * 0.2126 + dVar6 * 0.7152 + dVar7 * 0.0722;
    }
                    /* WARNING: Does not return */
    pcVar4 = (code *)SoftwareBreakpoint(1,0x1001bf274);
    (*pcVar4)();
  }
                    /* WARNING: Does not return */
  pcVar4 = (code *)SoftwareBreakpoint(1,0x1001bf270);
  (*pcVar4)();
}

