// rea decompile_all
// name: FUN_10056dbec
// address: 0x10056dbec
// body: available
// range: 0x10056dbec-0x10056de3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010056dd98 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10056dbec(undefined8 param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ObservedObject<undefined> OVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  undefined8 uVar13;
  code *apcStack_80 [2];
  long local_70 [2];
  
  lVar3 = 0;
  local_70[1] = param_1;
  FUN_10055c218();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar12 = (undefined8 *)((long)apcStack_80 + lVar2);
  local_70[0] = *(long *)(param_5 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_70[0] + 0x40));
  lVar11 = (long)puVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar11 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar10 - extraout_x12_00;
  apcStack_80[1] = *(code **)(param_2 + 0x20);
  uVar13 = *(undefined8 *)(param_2 + 0x38);
  puVar4 = &DAT_10067f5d8;
  _swift_getKeyPath();
  *(undefined **)((long)local_70 + lVar2) = puVar4;
  *(undefined8 *)(&stack0xffffffffffffffa0 + lVar2) = 0;
  *(undefined8 *)((long)local_70 + lVar2 + 8) = 0;
  *(undefined8 *)(&stack0xffffffffffffffb0 + lVar2) = 0;
  *(undefined8 *)(&stack0xffffffffffffffa8 + lVar2) = 0;
  *(undefined2 *)(&stack0xffffffffffffffb8 + lVar2) = 0;
  puVar4 = &DAT_10067f600;
  _swift_getKeyPath();
  *(undefined **)(&stack0xffffffffffffffc0 + lVar2) = puVar4;
  *(undefined8 *)(&stack0xffffffffffffffc8 + lVar2) = 0;
  (&stack0xffffffffffffffd0)[lVar2] = 0;
  iVar1 = *(int *)(lVar3 + 0x1c);
  puVar4 = &DAT_10067f628;
  _swift_getKeyPath();
  *(undefined **)((long)puVar12 + (long)iVar1) = puVar4;
  puVar4 = &DAT_10077fbb0;
  FUN_1001be828(&DAT_10077fbb0);
  _swift_storeEnumTagMultiPayload((long)puVar12 + (long)iVar1,puVar4,0);
  iVar1 = *(int *)(lVar3 + 0x20);
  puVar4 = &DAT_10067f450;
  _swift_getKeyPath();
  *(undefined **)((long)puVar12 + (long)iVar1) = puVar4;
  puVar4 = &DAT_10077fbb8;
  FUN_1001be828(&DAT_10077fbb8);
  _swift_storeEnumTagMultiPayload((long)puVar12 + (long)iVar1,puVar4,0);
  uVar5 = 0;
  FUN_100579388();
  puVar6 = &DAT_10077fe18;
  FUN_100002a04(&DAT_10077fe18,FUN_100579388,&TargetProtocolConformanceDescriptor_1006801d8);
  _swift_retain(uVar13);
  OVar7 = SwiftUI::ObservedObject::init(puVar6,uVar5,puVar6);
  *puVar12 = OVar7.unknown;
  *(undefined8 *)((long)apcStack_80 + lVar2 + 8) = uVar5;
  (*apcStack_80[1])(lVar11,puVar12);
  FUN_10056fae4(puVar12);
  FUN_10056de40(lVar10,param_5,param_8);
  pcVar8 = *(code **)(local_70[0] + 8);
  (*pcVar8)(lVar11,param_5);
  thunk_FUN_1000b5580(lVar9,lVar10,param_5,param_8);
  (*pcVar8)(lVar10,param_5);
  FUN_1000b5580(local_70[1],lVar9,param_5,param_8);
  (*pcVar8)(lVar9,param_5);
  return;
}

