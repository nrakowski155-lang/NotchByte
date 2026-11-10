// rea decompile_all
// name: FUN_10056b690
// address: 0x10056b690
// body: available
// range: 0x10056b690-0x10056b80b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010056b7d8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10056b690(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                  undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
                  undefined8 param_13,undefined8 param_14)

{
  undefined8 *puVar1;
  int iVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ObservedObject<undefined> OVar7;
  undefined8 local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined1 local_61;
  
  local_61 = 0;
  SwiftUI::State::init(&local_98,&local_61,PTR___type_metadata_for_Swift_Bool_100701758);
  *(undefined1 *)(param_1 + 8) = (undefined1)local_98;
  param_1[9] = local_90;
  uStack_88 = param_11;
  local_90 = param_10;
  uStack_78 = param_13;
  uStack_80 = param_12;
  local_70 = param_14;
  lVar3 = 0;
  local_98 = param_9;
  FUN_10056b844(0,&local_98);
  iVar2 = *(int *)(lVar3 + 0x54);
  puVar4 = &DAT_10067f450;
  _swift_getKeyPath();
  *(undefined **)((long)param_1 + (long)iVar2) = puVar4;
  puVar4 = &DAT_10077fbb8;
  FUN_1001be828(&DAT_10077fbb8);
  _swift_storeEnumTagMultiPayload((long)param_1 + (long)iVar2,puVar4,0);
  puVar6 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar3 + 0x58));
  puVar4 = &DAT_10067f478;
  _swift_getKeyPath();
  puVar6[1] = 0;
  puVar6[2] = 0;
  *puVar6 = puVar4;
  *(undefined1 *)(puVar6 + 3) = 0;
  puVar1 = (undefined8 *)((long)param_1 + (long)*(int *)(lVar3 + 0x5c));
  puVar4 = &DAT_10067f4a0;
  _swift_getKeyPath();
  *puVar1 = puVar4;
  uVar5 = 0;
  FUN_100579388();
  puVar6 = &DAT_10077fe18;
  FUN_100002a04(&DAT_10077fe18,FUN_100579388,&TargetProtocolConformanceDescriptor_1006801d8);
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[1] = 0;
  *(undefined1 *)(puVar1 + 4) = 0;
  OVar7 = SwiftUI::ObservedObject::init(puVar6,uVar5,puVar6);
  param_1[6] = OVar7.unknown;
  param_1[7] = uVar5;
  *param_1 = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  param_1[3] = param_6;
  param_1[4] = param_7;
  param_1[5] = param_8;
  return;
}

