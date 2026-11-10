// rea decompile_all
// name: FUN_100476be0
// address: 0x100476be0
// body: available
// range: 0x100476be0-0x100476c83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100476be0(undefined8 *param_1,undefined8 param_2,long *param_3)

{
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 local_60;
  long local_58;
  long lStack_50;
  char local_48;
  long local_40;
  byte local_38;
  
  local_58 = *param_3;
  lStack_50 = param_3[1];
  local_48 = (char)param_3[2];
  local_40 = param_3[3];
  local_38 = *(byte *)(param_3 + 4);
  if (local_48 == '\0') {
    if (local_58 == 0 && lStack_50 == 0) goto LAB_100476c28;
  }
  else if ((local_48 != '\x01') && (*(long *)(local_40 + 0x10) == 0)) goto LAB_100476c28;
  local_38 = local_38 ^ 1;
LAB_100476c28:
  _swift_bridgeObjectRetain();
  FUN_1004590d4(&local_80,param_2,&local_58);
  FUN_1000360f8(param_3);
  param_1[1] = uStack_78;
  *param_1 = local_80;
  param_1[3] = uStack_68;
  param_1[2] = uStack_70;
  *(undefined1 *)(param_1 + 4) = local_60;
  return;
}

