// rea decompile_all
// name: FUN_10058a528
// address: 0x10058a528
// body: available
// range: 0x10058a528-0x10058a61b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058a528(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined1 param_4,
                  undefined1 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  int iVar1;
  long lVar2;
  undefined *puVar3;
  Binding BVar4;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  local_70 = param_10;
  uStack_68 = param_11;
  lVar2 = 0;
  local_80 = param_8;
  uStack_78 = param_9;
  FUN_10058a4e8(0,&local_80);
  iVar1 = *(int *)(lVar2 + 0x44);
  puVar3 = &DAT_100680d18;
  _swift_getKeyPath();
  *(undefined **)((long)param_1 + (long)iVar1) = puVar3;
  puVar3 = &DAT_10077fbb0;
  FUN_1001be828(&DAT_10077fbb0);
  _swift_storeEnumTagMultiPayload((long)param_1 + (long)iVar1,puVar3,0);
  *param_1 = param_2;
  iVar1 = *(int *)(lVar2 + 0x34);
  BVar4 = SwiftUI::Binding::typeMetadataAccessor();
  (**(code **)(*(long *)(BVar4.unknown + -8) + 0x20))
            ((long)param_1 + (long)iVar1,param_3,BVar4.unknown);
  *(undefined1 *)((long)param_1 + (long)*(int *)(lVar2 + 0x38)) = param_4;
  *(undefined1 *)((long)param_1 + (long)*(int *)(lVar2 + 0x3c)) = param_5;
  param_1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar2 + 0x40));
  *param_1 = param_6;
  param_1[1] = param_7;
  return;
}

