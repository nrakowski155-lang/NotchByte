// rea decompile_all
// name: FUN_100410548
// address: 0x100410548
// body: available
// range: 0x100410548-0x1004109d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_100410548(long *param_1,long param_2,code *param_3,undefined8 param_4,long param_5)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined *puVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar12;
  ulong uVar13;
  long extraout_x12;
  code *pcVar14;
  long local_130 [3];
  long *local_118;
  undefined8 local_110;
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
  
  lVar4 = 0;
  local_110 = param_4;
  FUN_10034cc84();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar12 = (long)local_130 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100774750;
  local_130[0] = lVar12;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar12 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_130[1] = lVar12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar12 - extraout_x12;
  lVar4 = 0;
  local_130[2] = lVar12;
  FUN_1003f04d4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  local_118 = (long *)(lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  uVar13 = *(ulong *)(param_5 + 0x10);
  lVar4 = *(long *)(param_5 + 0x18);
  pcVar14 = *(code **)(lVar4 + 8);
  uVar6 = uVar13;
  (*pcVar14)(uVar13,lVar4);
  uVar7 = uVar6;
  FUN_100410290();
  _swift_bridgeObjectRelease(uVar6);
  if ((uVar7 & 1) == 0) {
    lVar12 = *param_1;
    lVar4 = *(long *)(lVar12 + 0x10);
    if (lVar4 != 0) {
      lVar8 = 0;
      FUN_100344010();
      uVar13 = (ulong)*(byte *)(*(long *)(lVar8 + -8) + 0x50);
      uVar13 = lVar12 + (uVar13 + 0x20 & (uVar13 ^ 0xffffffffffffffff));
      lVar8 = *(long *)(*(long *)(lVar8 + -8) + 0x48);
      _swift_bridgeObjectRetain(lVar12);
      do {
        uVar6 = uVar13;
        FUN_100410dbc(uVar13,param_2);
        if ((uVar6 & 1) != 0) {
          _swift_bridgeObjectRelease(lVar12);
          goto LAB_10041081c;
        }
        uVar13 = uVar13 + lVar8;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
      _swift_bridgeObjectRelease(lVar12);
    }
    lVar4 = 0;
    FUN_100413790();
    uVar13 = (long)param_1 + (long)*(int *)(lVar4 + 0x14);
    uVar6 = uVar13;
    FUN_100410dbc(uVar13,param_2);
    if ((uVar6 & 1) == 0) {
      lVar8 = 0;
      FUN_1004220ac();
      lVar4 = local_130[0];
      FUN_100009368(param_2 + *(int *)(lVar8 + 0x28),local_130[0],FUN_10034cc84);
      lVar8 = 0;
      FUN_100344010();
      plVar9 = (long *)(uVar13 + (long)*(int *)(lVar8 + 0x18));
      lStack_d8 = plVar9[5];
      local_e0 = plVar9[4];
      lStack_c8 = plVar9[7];
      lStack_d0 = plVar9[6];
      local_c0 = (undefined1)plVar9[8];
      lStack_f8 = plVar9[1];
      local_100 = *plVar9;
      lStack_e8 = plVar9[3];
      lStack_f0 = plVar9[2];
      puVar1 = (undefined8 *)(uVar13 + (long)*(int *)(lVar8 + 0x14));
      uVar10 = *puVar1;
      uVar2 = puVar1[1];
      uVar11 = puVar1[2];
      uVar3 = puVar1[3];
      puVar1 = (undefined8 *)(uVar13 + (long)*(int *)(lVar8 + 0x1c));
      uStack_88 = puVar1[5];
      local_90 = puVar1[4];
      uStack_78 = puVar1[7];
      uStack_80 = puVar1[6];
      uStack_a8 = puVar1[1];
      local_b0 = *puVar1;
      uStack_98 = puVar1[3];
      uStack_a0 = puVar1[2];
      _swift_unknownObjectRetain(uVar10);
      plVar9 = &local_100;
      FUN_10034a5c8(plVar9,uVar10,uVar2,uVar11,uVar3,&local_b0);
      _swift_unknownObjectRelease(uVar10);
      FUN_100014e90(lVar4,FUN_10034cc84);
      lVar4 = local_130[2];
      if (((ulong)plVar9 & 1) != 0) {
        return 0;
      }
      if (param_3 == (code *)0x0) {
        return 1;
      }
      FUN_100009368(uVar13,local_130[2],FUN_100344010);
      lVar8 = local_130[1];
      local_108 = lVar12;
      FUN_10023643c(lVar4,local_130[1],&DAT_100774750);
      _swift_bridgeObjectRetain_n(lVar12,2);
      FUN_10040e9cc(lVar8);
      lVar8 = local_108;
      FUN_10024dacc(lVar4,&DAT_100774750);
      _swift_bridgeObjectRelease(lVar12);
      plVar9 = local_118;
      FUN_100009368(param_2,local_118,FUN_100344010);
      lVar4 = 0;
      FUN_1003f25d0();
      *(long *)((long)plVar9 + (long)*(int *)(lVar4 + 0x14)) = lVar8;
      uVar10 = 0;
      FUN_1003edcf0(0);
      uVar11 = 4;
    }
    else {
LAB_10041081c:
      if (param_3 == (code *)0x0) {
        return 1;
      }
      lVar4 = 0;
      FUN_100413790();
      lVar8 = local_130[2];
      FUN_100009368((long)param_1 + (long)*(int *)(lVar4 + 0x14),local_130[2],FUN_100344010);
      lVar4 = local_130[1];
      local_100 = lVar12;
      FUN_10023643c(lVar8,local_130[1],&DAT_100774750);
      _swift_bridgeObjectRetain_n(lVar12,2);
      FUN_10040e9cc(lVar4);
      lVar4 = local_100;
      FUN_10024dacc(lVar8,&DAT_100774750);
      _swift_bridgeObjectRelease(lVar12);
      lVar12 = 0;
      FUN_1003f25e4();
      plVar9 = local_118;
      FUN_100009368(param_2,(long)local_118 + (long)*(int *)(lVar12 + 0x14),FUN_100344010);
      *plVar9 = lVar4;
      uVar10 = 0;
      FUN_1003edcf0(0);
      uVar11 = 10;
    }
    _swift_storeEnumTagMultiPayload(plVar9,uVar10,uVar11);
  }
  else {
    if (param_3 == (code *)0x0) {
      return 1;
    }
    (*pcVar14)(uVar13,lVar4);
    plVar9 = local_118;
    FUN_1003eed58(local_118,param_2,param_1,uVar13);
    _swift_bridgeObjectRelease(uVar13);
  }
  (*param_3)(plVar9);
  FUN_100014e90(plVar9,FUN_1003f04d4);
  return 1;
}

