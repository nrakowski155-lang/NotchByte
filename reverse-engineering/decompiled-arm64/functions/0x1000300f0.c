// rea decompile_all
// name: FUN_1000300f0
// address: 0x1000300f0
// body: available
// range: 0x1000300f0-0x100030283 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000300f0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
                  undefined1 param_5,undefined8 param_6)

{
  undefined8 *puVar1;
  int iVar2;
  undefined *puVar3;
  long lVar4;
  undefined1 local_71;
  undefined1 local_70 [8];
  undefined8 local_68;
  
  puVar3 = PTR___type_metadata_for_Swift_Bool_100701758;
  local_71 = 0;
  SwiftUI::State::init(local_70,&local_71,PTR___type_metadata_for_Swift_Bool_100701758);
  *(undefined1 *)(param_1 + 5) = local_70[0];
  param_1[6] = local_68;
  local_71 = 0;
  SwiftUI::State::init(local_70,&local_71,puVar3);
  *(undefined1 *)(param_1 + 9) = local_70[0];
  param_1[10] = local_68;
  puVar3 = &DAT_100612a48;
  _swift_getKeyPath();
  param_1[0xb] = puVar3;
  *(undefined1 *)(param_1 + 0xc) = 0;
  puVar3 = &DAT_100612a70;
  _swift_getKeyPath();
  param_1[0xd] = puVar3;
  *(undefined1 *)(param_1 + 0xe) = 0;
  puVar3 = &DAT_100612a98;
  _swift_getKeyPath();
  param_1[0xf] = puVar3;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  puVar3 = &DAT_100612ac0;
  _swift_getKeyPath();
  param_1[0x12] = puVar3;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  lVar4 = 0;
  FUN_1000337ac();
  iVar2 = *(int *)(lVar4 + 0x40);
  puVar3 = &DAT_100612ae8;
  _swift_getKeyPath();
  *(undefined **)((long)param_1 + (long)iVar2) = puVar3;
  puVar3 = &DAT_10075e308;
  FUN_1000025c4(&DAT_10075e308);
  _swift_storeEnumTagMultiPayload((long)param_1 + (long)iVar2,puVar3,0);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x44));
  puVar3 = &DAT_100612b10;
  _swift_getKeyPath();
  *puVar1 = puVar3;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar4 + 0x48));
  puVar3 = &DAT_100612b38;
  _swift_getKeyPath();
  *puVar1 = puVar3;
  puVar1[2] = 0;
  puVar1[1] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  *(undefined2 *)(puVar1 + 5) = 0;
  *param_1 = param_3;
  *(undefined1 *)(param_1 + 1) = param_4;
  param_1[2] = param_2;
  *(undefined1 *)(param_1 + 3) = param_5;
  param_1[4] = param_6;
  *(undefined1 *)(param_1 + 7) = param_4;
  param_1[8] = 0;
  return;
}

