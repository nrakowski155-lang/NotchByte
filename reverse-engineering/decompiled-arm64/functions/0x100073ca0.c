// rea decompile_all
// name: FUN_100073ca0
// address: 0x100073ca0
// body: available
// range: 0x100073ca0-0x100073e23 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100073ca0(undefined8 *param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long lVar4;
  undefined *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  
  local_48 = (undefined *)0x0;
  SwiftUI::State::init(&local_40,&local_48,PTR___type_metadata_for_Swift_Int_100701880);
  param_1[1] = uStack_38;
  *param_1 = local_40;
  local_48 = (undefined *)0x0;
  SwiftUI::State::init(&local_40,&local_48,PTR___type_metadata_for_Swift_Double_100701798);
  param_1[2] = local_40;
  param_1[3] = uStack_38;
  if (DAT_100759d18 != -1) {
    _swift_once(&DAT_100759d18,FUN_1001acd3c);
  }
  puVar3 = DAT_100782d20;
  local_48 = DAT_100782d20;
  uVar2 = 0;
  FUN_1001ae904(0);
  _swift_retain(puVar3);
  SwiftUI::State::init(&local_40,&local_48,uVar2);
  param_1[4] = local_40;
  param_1[5] = uStack_38;
  local_48 = PTR___swiftEmptyArrayStorage_1007028e8;
  puVar3 = &DAT_100761d78;
  FUN_1000025c4(&DAT_100761d78);
  SwiftUI::State::init(&local_40,&local_48,puVar3);
  param_1[6] = local_40;
  param_1[7] = uStack_38;
  local_48 = (undefined *)0x0;
  SwiftUI::State::init(&local_40,&local_48,PTR___type_metadata_for_CoreGraphics_CGFloat_100702c48);
  param_1[8] = local_40;
  param_1[9] = uStack_38;
  puVar3 = &DAT_100615620;
  _swift_getKeyPath();
  param_1[10] = puVar3;
  lVar4 = 0;
  FUN_100073e30();
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  *(undefined8 *)((long)param_1 + 0x79) = 0;
  *(undefined8 *)((long)param_1 + 0x71) = 0;
  iVar1 = *(int *)(lVar4 + 0x28);
  puVar3 = &DAT_100615648;
  _swift_getKeyPath();
  *(undefined **)((long)param_1 + (long)iVar1) = puVar3;
  puVar3 = &DAT_10075ecc0;
  FUN_1000025c4(&DAT_10075ecc0);
  _swift_storeEnumTagMultiPayload((long)param_1 + (long)iVar1,puVar3,0);
  return;
}

