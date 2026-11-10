// rea decompile_all
// name: FUN_1005488c0
// address: 0x1005488c0
// body: available
// range: 0x1005488c0-0x1005489b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_1005488c0(undefined8 param_1,undefined8 param_2,long param_3)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined1 auVar3 [16];
  undefined1 auStack_d0 [32];
  undefined8 local_b0;
  char local_a8;
  undefined8 local_a0;
  char local_98;
  
  (**(code **)(param_3 + 0x50))(auStack_d0);
  FUN_1005489b8(auStack_d0);
  pcVar1 = *(code **)(param_3 + 0x80);
  (*pcVar1)(param_2,param_3);
  (*pcVar1)(param_2,param_3);
  (**(code **)(param_3 + 0x30))(param_2,param_3);
  _CGRectInset();
  uVar2 = local_b0;
  if (local_a8 == '\x01') {
    uVar2 = param_1;
    _CGRectGetWidth();
  }
  if (local_98 != '\0') {
    _CGRectGetHeight();
    local_a0 = param_1;
  }
  auVar3._8_8_ = local_a0;
  auVar3._0_8_ = uVar2;
  return auVar3;
}

