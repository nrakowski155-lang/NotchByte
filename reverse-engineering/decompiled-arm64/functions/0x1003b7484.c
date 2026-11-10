// rea decompile_all
// name: FUN_1003b7484
// address: 0x1003b7484
// body: available
// range: 0x1003b7484-0x1003b76db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003b7484(undefined8 *param_1,undefined8 param_2,long param_3,undefined8 param_4,
                  undefined8 param_5)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  Date DVar4;
  long lVar5;
  undefined *puVar6;
  undefined8 uVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x12;
  long lVar8;
  undefined8 uVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  long lVar13;
  long alStack_100 [3];
  undefined8 *local_e8;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  
  puVar3 = &DAT_1007751e0;
  alStack_100[1] = param_5;
  alStack_100[2] = param_3;
  local_e8 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  lVar10 = (long)alStack_100 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar8 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar13 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_1003ba29c();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar11 = lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar12 = (undefined8 *)(lVar11 - extraout_x12);
  FUN_100009368(param_2,(long)puVar12 + (long)*(int *)(lVar5 + 0x14),FUN_100344010);
  *puVar12 = PTR___swiftEmptyArrayStorage_1007028e8;
  lVar5 = 0;
  FUN_1003b1c18(0,param_4,alStack_100[1]);
  (**(code **)(lVar8 + 0x10))(lVar13,alStack_100[2] + *(int *)(lVar5 + 0x30),DVar4.unknown);
  FUN_1003e656c(&stack0xffffffffffffff28,lVar13);
  FUN_100009368(puVar12,lVar11,FUN_1003ba29c);
  FUN_100009368(lVar11,lVar10,FUN_1003ba29c);
  puVar1 = (undefined8 *)(lVar10 + *(int *)(puVar3 + 0x34));
  puVar1[9] = uStack_90;
  puVar1[8] = local_98;
  puVar1[0xb] = uStack_80;
  puVar1[10] = local_88;
  puVar1[0xd] = uStack_70;
  puVar1[0xc] = local_78;
  puVar1[0xe] = local_68;
  puVar1[1] = uStack_d0;
  *puVar1 = local_d8;
  puVar1[3] = uStack_c0;
  puVar1[2] = local_c8;
  puVar1[5] = uStack_b0;
  puVar1[4] = local_b8;
  puVar1[7] = uStack_a0;
  puVar1[6] = local_a8;
  puVar6 = &DAT_1007751d0;
  FUN_1001be828();
  puVar2 = local_e8;
  puVar1 = (undefined8 *)((long)local_e8 + (long)*(int *)(puVar6 + 0x24));
  FUN_10023643c(lVar10,puVar1,&DAT_1007751e0);
  uVar7 = *puVar1;
  uVar9 = *(undefined8 *)((long)puVar1 + (long)*(int *)(puVar3 + 0x34));
  _swift_bridgeObjectRetain();
  _swift_bridgeObjectRetain(uVar9);
  FUN_10040e8e4();
  *puVar2 = uVar7;
  FUN_10024dacc(lVar10,&DAT_1007751e0);
  FUN_100014e90(lVar11,FUN_1003ba29c);
  FUN_100014e90(puVar12,FUN_1003ba29c);
  return;
}

