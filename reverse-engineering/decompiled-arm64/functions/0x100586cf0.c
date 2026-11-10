// rea decompile_all
// name: FUN_100586cf0
// address: 0x100586cf0
// body: available
// range: 0x100586cf0-0x100586ea3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100586cf0(undefined8 *param_1,byte param_2)

{
  Alignment AVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if (param_2 < 2) {
    if (param_2 == 0) {
      if (DAT_10077e860 != -1) {
        _swift_once(&DAT_10077e860);
      }
      puVar2 = &DAT_100784780;
    }
    else {
      if (DAT_10077e868 != -1) {
        _swift_once(&DAT_10077e868);
      }
      puVar2 = &DAT_100784788;
    }
  }
  else if (param_2 == 2) {
    if (DAT_10077e878 != -1) {
      _swift_once(&DAT_10077e878);
    }
    puVar2 = &DAT_100784798;
  }
  else {
    if (DAT_10077e870 != -1) {
      _swift_once(&DAT_10077e870);
    }
    puVar2 = &DAT_100784790;
  }
  puVar3 = (undefined *)*puVar2;
  AVar1.unknown = puVar3;
  _swift_retain();
  SwiftUI::Alignment::get_center(AVar1);
  FUN_1000bf7c8(&local_a8,0,1,0,1,0,1,0,1,0,1);
  _swift_release(puVar3);
  param_1[9] = uStack_60;
  param_1[8] = local_68;
  param_1[0xb] = uStack_50;
  param_1[10] = local_58;
  param_1[0xd] = uStack_40;
  param_1[0xc] = local_48;
  param_1[0xe] = local_38;
  param_1[1] = uStack_a0;
  *param_1 = local_a8;
  param_1[3] = uStack_90;
  param_1[2] = local_98;
  param_1[5] = uStack_80;
  param_1[4] = local_88;
  param_1[7] = uStack_70;
  param_1[6] = local_78;
  return;
}

