// rea decompile_all
// name: FUN_100135dd4
// address: 0x100135dd4
// body: available
// range: 0x100135dd4-0x10013601b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100135dd4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  byte param_5)

{
  int iVar1;
  undefined *puVar2;
  undefined8 uVar3;
  long lVar4;
  code *pcVar5;
  ulong local_60 [2];
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 uStack_48;
  undefined8 local_40;
  
  puVar2 = PTR___type_metadata_for_Swift_String_100701480;
  local_60[0] = 0;
  local_60[1] = 0xe000000000000000;
  SwiftUI::State::init(&local_50,local_60,PTR___type_metadata_for_Swift_String_100701480);
  param_1[1] = uStack_48;
  *param_1 = CONCAT71(uStack_4f,local_50);
  param_1[2] = local_40;
  local_60[0] = 0;
  local_60[1] = 0xe000000000000000;
  SwiftUI::State::init(&local_50,local_60,puVar2);
  param_1[4] = uStack_48;
  param_1[3] = CONCAT71(uStack_4f,local_50);
  param_1[5] = local_40;
  pcVar5 = (code *)PTR___type_metadata_for_Swift_Bool_100701758;
  local_60[0] = local_60[0] & 0xffffffffffffff00;
  SwiftUI::State::init(&local_50,local_60,PTR___type_metadata_for_Swift_Bool_100701758);
  *(undefined1 *)(param_1 + 6) = local_50;
  param_1[7] = uStack_48;
  local_60[0] = CONCAT71(local_60[0]._1_7_,4);
  puVar2 = &DAT_1007689b0;
  FUN_1000025c4(&DAT_1007689b0);
  SwiftUI::State::init(&local_50,local_60,puVar2);
  *(undefined1 *)(param_1 + 8) = local_50;
  param_1[9] = uStack_48;
  local_60[0] = 0;
  local_60[1] = 0;
  puVar2 = &DAT_1007689b8;
  FUN_1000025c4(&DAT_1007689b8);
  SwiftUI::State::init(&local_50,local_60,puVar2);
  param_1[0xb] = uStack_48;
  param_1[10] = CONCAT71(uStack_4f,local_50);
  param_1[0xc] = local_40;
  local_60[0] = 0;
  local_60[1] = 0;
  SwiftUI::State::init(&local_50,local_60,puVar2);
  param_1[0xe] = uStack_48;
  param_1[0xd] = CONCAT71(uStack_4f,local_50);
  param_1[0xf] = local_40;
  local_60[0] = CONCAT71(local_60[0]._1_7_,1);
  SwiftUI::State::init(&local_50,local_60);
  *(undefined1 *)(param_1 + 0x10) = local_50;
  param_1[0x11] = uStack_48;
  if (DAT_100759c10 != -1) {
    pcVar5 = FUN_1001402d0;
    _swift_once(&DAT_100759c10);
  }
  uVar3 = DAT_100782c18;
  _swift_retain();
  FUN_10049b18c();
  param_1[0x12] = uVar3;
  param_1[0x13] = pcVar5;
  param_1[0x14] = param_4;
  *(byte *)(param_1 + 0x15) = param_5 & 1;
  if (DAT_100759c20 != -1) {
    pcVar5 = FUN_100140414;
    _swift_once(&DAT_100759c20);
  }
  uVar3 = DAT_100782c28;
  _swift_retain();
  FUN_10049b18c();
  param_1[0x16] = uVar3;
  param_1[0x17] = pcVar5;
  param_1[0x18] = param_4;
  *(byte *)(param_1 + 0x19) = param_5 & 1;
  lVar4 = 0;
  FUN_10013626c();
  iVar1 = *(int *)(lVar4 + 0x34);
  puVar2 = &DAT_10061fd30;
  _swift_getKeyPath();
  *(undefined **)((long)param_1 + (long)iVar1) = puVar2;
  puVar2 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  _swift_storeEnumTagMultiPayload((long)param_1 + (long)iVar1,puVar2,0);
  param_1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x38));
  puVar2 = &DAT_10061fd60;
  _swift_getKeyPath();
  *param_1 = puVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}

