// rea decompile_all
// name: FUN_1003b81dc
// address: 0x1003b81dc
// body: available
// range: 0x1003b81dc-0x1003b862b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1003b81dc(long *param_1,long param_2,code *param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  code *pcVar4;
  long lVar5;
  undefined *puVar6;
  long lVar7;
  long *plVar8;
  undefined8 uVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  ulong uVar10;
  long extraout_x12;
  long unaff_x20;
  ulong uVar11;
  long *plVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long local_120 [2];
  code *local_110;
  long local_108;
  long local_100;
  long lStack_f8;
  long lStack_f0;
  long lStack_e8;
  long local_e0;
  long lStack_d8;
  long lStack_d0;
  long lStack_c8;
  undefined1 local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  
  lVar5 = 0;
  FUN_10034cc84();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar16 = (long)local_120 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100774750;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar14 = lVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar13 = lVar14 - extraout_x12;
  lVar5 = 0;
  FUN_1003f04d4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  plVar12 = (long *)(lVar13 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  puVar6 = &DAT_1007751b8;
  FUN_1001be828();
  uVar11 = *(ulong *)(unaff_x20 + *(int *)(puVar6 + 0x24));
  uVar10 = uVar11;
  FUN_100410290();
  if ((uVar10 & 1) == 0) {
    lVar15 = *param_1;
    lVar5 = *(long *)(lVar15 + 0x10);
    local_120[1] = param_4;
    local_110 = param_3;
    if (lVar5 != 0) {
      lVar7 = 0;
      FUN_100344010();
      uVar10 = (ulong)*(byte *)(*(long *)(lVar7 + -8) + 0x50);
      uVar10 = lVar15 + (uVar10 + 0x20 & (uVar10 ^ 0xffffffffffffffff));
      lVar7 = *(long *)(*(long *)(lVar7 + -8) + 0x48);
      _swift_bridgeObjectRetain(lVar15);
      do {
        uVar11 = uVar10;
        FUN_100410dbc(uVar10,param_2);
        if ((uVar11 & 1) != 0) {
          _swift_bridgeObjectRelease(lVar15);
          goto LAB_1003b847c;
        }
        uVar10 = uVar10 + lVar7;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
      _swift_bridgeObjectRelease(lVar15);
    }
    lVar5 = 0;
    FUN_100413790();
    uVar10 = (long)param_1 + (long)*(int *)(lVar5 + 0x14);
    uVar11 = uVar10;
    FUN_100410dbc(uVar10,param_2);
    if ((uVar11 & 1) == 0) {
      lVar5 = 0;
      FUN_1004220ac();
      FUN_100009368(param_2 + *(int *)(lVar5 + 0x28),lVar16,FUN_10034cc84);
      lVar5 = 0;
      FUN_100344010();
      plVar8 = (long *)(uVar10 + (long)*(int *)(lVar5 + 0x18));
      lStack_d8 = plVar8[5];
      local_e0 = plVar8[4];
      lStack_c8 = plVar8[7];
      lStack_d0 = plVar8[6];
      local_c0 = (undefined1)plVar8[8];
      lStack_f8 = plVar8[1];
      local_100 = *plVar8;
      lStack_e8 = plVar8[3];
      lStack_f0 = plVar8[2];
      puVar1 = (undefined8 *)(uVar10 + (long)*(int *)(lVar5 + 0x14));
      uVar9 = *puVar1;
      uVar3 = puVar1[1];
      uVar2 = puVar1[2];
      local_120[0] = puVar1[3];
      puVar1 = (undefined8 *)(uVar10 + (long)*(int *)(lVar5 + 0x1c));
      uStack_88 = puVar1[5];
      local_90 = puVar1[4];
      uStack_78 = puVar1[7];
      uStack_80 = puVar1[6];
      uStack_a8 = puVar1[1];
      local_b0 = *puVar1;
      uStack_98 = puVar1[3];
      uStack_a0 = puVar1[2];
      _swift_unknownObjectRetain(uVar9);
      plVar8 = &local_100;
      FUN_10034a5c8(plVar8,uVar9,uVar3,uVar2,local_120[0],&local_b0);
      _swift_unknownObjectRelease(uVar9);
      FUN_100014e90(lVar16,FUN_10034cc84);
      pcVar4 = local_110;
      if (((ulong)plVar8 & 1) != 0) {
        return 0;
      }
      if (local_110 == (code *)0x0) {
        return 1;
      }
      FUN_100009368(uVar10,lVar13,FUN_100344010);
      local_108 = lVar15;
      FUN_10023643c(lVar13,lVar14,&DAT_100774750);
      _swift_bridgeObjectRetain_n(lVar15,2);
      FUN_10040e9cc(lVar14);
      lVar5 = local_108;
      FUN_10024dacc(lVar13,&DAT_100774750);
      _swift_bridgeObjectRelease(lVar15);
      FUN_100009368(param_2,plVar12,FUN_100344010);
      lVar13 = 0;
      FUN_1003f25d0();
      *(long *)((long)plVar12 + (long)*(int *)(lVar13 + 0x14)) = lVar5;
      uVar9 = 0;
      FUN_1003edcf0(0);
      _swift_storeEnumTagMultiPayload(plVar12,uVar9,4);
      (*pcVar4)(plVar12);
    }
    else {
LAB_1003b847c:
      pcVar4 = local_110;
      if (local_110 == (code *)0x0) {
        return 1;
      }
      lVar5 = 0;
      FUN_100413790();
      FUN_100009368((long)param_1 + (long)*(int *)(lVar5 + 0x14),lVar13,FUN_100344010);
      local_100 = lVar15;
      FUN_10023643c(lVar13,lVar14,&DAT_100774750);
      _swift_bridgeObjectRetain_n(lVar15,2);
      FUN_10040e9cc(lVar14);
      lVar5 = local_100;
      FUN_10024dacc(lVar13,&DAT_100774750);
      _swift_bridgeObjectRelease(lVar15);
      lVar13 = 0;
      FUN_1003f25e4();
      FUN_100009368(param_2,(long)plVar12 + (long)*(int *)(lVar13 + 0x14),FUN_100344010);
      *plVar12 = lVar5;
      uVar9 = 0;
      FUN_1003edcf0(0);
      _swift_storeEnumTagMultiPayload(plVar12,uVar9,10);
      (*pcVar4)(plVar12);
    }
  }
  else {
    if (param_3 == (code *)0x0) {
      return 1;
    }
    _swift_bridgeObjectRetain(uVar11);
    FUN_1003eed58(plVar12,param_2,param_1,uVar11);
    _swift_bridgeObjectRelease(uVar11);
    (*param_3)(plVar12);
  }
  FUN_100014e90(plVar12,FUN_1003f04d4);
  return 1;
}

