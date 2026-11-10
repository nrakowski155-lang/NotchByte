// rea decompile_all
// name: FUN_1003d68a8
// address: 0x1003d68a8
// body: available
// range: 0x1003d68a8-0x1003d692b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1003d68a8(void)

{
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  if (DAT_100772d98 != -1) {
    _swift_once(&DAT_100772d98,FUN_10041a2c0);
  }
  uStack_48 = uRam0000000100783bd0;
  local_50 = _DAT_100783bc8;
  uStack_38 = uRam0000000100783be0;
  uStack_40 = _DAT_100783bd8;
  uStack_28 = uRam0000000100783bf0;
  local_30 = _DAT_100783be8;
  uStack_18 = uRam0000000100783c00;
  uStack_20 = _DAT_100783bf8;
  FUN_10026ac84(&local_50);
  FUN_1003d6fc8(&local_90,&local_50);
  uRam00000001007838b8 = uStack_88;
  _DAT_1007838b0 = local_90;
  uRam00000001007838c8 = uStack_78;
  _DAT_1007838c0 = uStack_80;
  uRam00000001007838d8 = uStack_68;
  _DAT_1007838d0 = local_70;
  uRam00000001007838e8 = uStack_58;
  _DAT_1007838e0 = uStack_60;
  return;
}

