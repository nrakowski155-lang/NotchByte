// rea decompile_all
// name: FUN_100004110
// address: 0x100004110
// body: available
// range: 0x100004110-0x1000042cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100004110(long *param_1,long param_2,undefined1 param_3,byte param_4)

{
  undefined8 *puVar1;
  int iVar2;
  FocusState<bool> FVar3;
  undefined *puVar4;
  long lVar5;
  undefined *puVar6;
  ulong local_68;
  ulong uStack_60;
  long local_58;
  long lStack_50;
  long local_48;
  
  local_68 = local_68 & 0xffffffffffffff00;
  puVar4 = PTR___type_metadata_for_Swift_Bool_100701758;
  SwiftUI::State::init(&local_58,&local_68);
  *(undefined1 *)(param_1 + 2) = (undefined1)local_58;
  param_1[3] = lStack_50;
  FVar3 = SwiftUI::FocusState::_init();
  *(byte *)(param_1 + 7) = (byte)FVar3.unknown & 1;
  param_1[8] = (long)puVar4;
  *(byte *)(param_1 + 9) = param_4 & 1;
  puVar4 = &DAT_100611168;
  _swift_getKeyPath();
  param_1[10] = (long)puVar4;
  *(undefined1 *)(param_1 + 0xb) = 0;
  puVar4 = &DAT_100611190;
  _swift_getKeyPath();
  param_1[0xc] = (long)puVar4;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  puVar4 = &DAT_1006111b8;
  _swift_getKeyPath();
  param_1[0xf] = (long)puVar4;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  lVar5 = 0;
  FUN_1000084cc();
  iVar2 = *(int *)(lVar5 + 0x30);
  puVar4 = &DAT_1006111e0;
  _swift_getKeyPath();
  *(undefined **)((long)param_1 + (long)iVar2) = puVar4;
  puVar4 = &DAT_10075e308;
  FUN_1000025c4(&DAT_10075e308);
  _swift_storeEnumTagMultiPayload((long)param_1 + (long)iVar2,puVar4,0);
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar5 + 0x34));
  puVar4 = &DAT_100611208;
  _swift_getKeyPath();
  *puVar1 = puVar4;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 2) = 0;
  *param_1 = param_2;
  puVar4 = &DAT_100611230;
  _swift_getKeyPath(&DAT_100611230);
  puVar6 = &DAT_10075e310;
  local_58 = param_2;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  _swift_retain(param_2);
  Observation::ObservationRegistrar::_access(&local_58,puVar4,puVar6);
  _swift_release(puVar4);
  local_68 = *(ulong *)(param_2 + _TtC9NotchNook8TrayFile::_name);
  uStack_60 = ((ulong *)(param_2 + _TtC9NotchNook8TrayFile::_name))[1];
  _swift_bridgeObjectRetain();
  SwiftUI::State::init(&local_58,&local_68,PTR___type_metadata_for_Swift_String_100701480);
  _swift_release(param_2);
  param_1[5] = lStack_50;
  param_1[4] = local_58;
  param_1[6] = local_48;
  *(undefined1 *)(param_1 + 1) = param_3;
  return;
}

