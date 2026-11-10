// rea decompile_all
// name: FUN_1000b8d58
// address: 0x1000b8d58
// body: available
// range: 0x1000b8d58-0x1000b8ee7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000b8d58(undefined1 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  byte param_5)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  code *pcVar6;
  code *pcVar7;
  code *pcVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 local_88 [8];
  undefined8 local_80;
  byte local_70;
  byte local_68 [8];
  
  local_68[0] = 0;
  pcVar6 = (code *)PTR___type_metadata_for_Swift_Bool_100701758;
  SwiftUI::State::init(local_88,local_68);
  uVar1 = local_88[0];
  puVar2 = &DAT_100618cd0;
  _swift_getKeyPath();
  local_88[0] = 0;
  if (DAT_100759c28 != -1) {
    pcVar6 = FUN_1001404d8;
    _swift_once(&DAT_100759c28);
  }
  uVar3 = DAT_100782c30;
  _swift_retain();
  FUN_10049b18c();
  local_68[0] = param_5 & 1;
  pcVar7 = pcVar6;
  uVar9 = param_4;
  if (DAT_100759c20 != -1) {
    pcVar7 = FUN_100140414;
    _swift_once(&DAT_100759c20);
  }
  uVar4 = DAT_100782c28;
  _swift_retain();
  FUN_10049b18c();
  local_70 = param_5 & 1;
  pcVar8 = pcVar7;
  uVar10 = uVar9;
  if (DAT_100759c10 != -1) {
    pcVar8 = FUN_1001402d0;
    _swift_once(&DAT_100759c10);
  }
  uVar5 = DAT_100782c18;
  _swift_retain();
  FUN_10049b18c();
  *param_1 = uVar1;
  *(undefined8 *)(param_1 + 8) = local_80;
  *(undefined **)(param_1 + 0x10) = puVar2;
  *(undefined8 *)(param_1 + 0x18) = 0;
  param_1[0x20] = local_88[0];
  *(undefined8 *)(param_1 + 0x28) = uVar3;
  *(code **)(param_1 + 0x30) = pcVar6;
  *(undefined8 *)(param_1 + 0x38) = param_4;
  param_1[0x40] = local_68[0];
  *(undefined8 *)(param_1 + 0x48) = uVar4;
  *(code **)(param_1 + 0x50) = pcVar7;
  *(undefined8 *)(param_1 + 0x58) = uVar9;
  param_1[0x60] = local_70;
  *(undefined8 *)(param_1 + 0x68) = uVar5;
  *(code **)(param_1 + 0x70) = pcVar8;
  *(undefined8 *)(param_1 + 0x78) = uVar10;
  param_1[0x80] = param_5 & 1;
  return;
}

