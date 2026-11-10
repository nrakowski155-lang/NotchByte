// rea decompile_all
// name: FUN_1000cfb6c
// address: 0x1000cfb6c
// body: available
// range: 0x1000cfb6c-0x1000cfbe3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1000cfb6c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  if (DAT_100759ba8 != -1) {
    _swift_once(&DAT_100759ba8,FUN_1000cfb3c);
  }
  uVar5 = DAT_100764920;
  uVar4 = _DAT_100764918;
  uVar3 = _DAT_100764910;
  uVar2 = _DAT_100764908;
  uVar1 = _DAT_1007648f8;
  uStack_48 = uRam0000000100764900;
  local_50 = _DAT_1007648f8;
  uStack_38 = _DAT_100764910;
  uStack_40 = _DAT_100764908;
  uStack_28 = DAT_100764920;
  local_30 = _DAT_100764918;
  param_1[1] = uRam0000000100764900;
  *param_1 = uVar1;
  param_1[3] = uVar3;
  param_1[2] = uVar2;
  param_1[5] = uVar5;
  param_1[4] = uVar4;
  FUN_1000d0128(&local_50);
  return;
}

