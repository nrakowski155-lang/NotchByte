// rea decompile_all
// name: FUN_100423410
// address: 0x100423410
// body: available
// range: 0x100423410-0x1004238c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001004235f0) */
/* WARNING: Removing unreachable block (ram,0x00010042368c) */

void FUN_100423410(undefined8 param_1,long *param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long extraout_x8;
  undefined8 extraout_x8_00;
  long unaff_x21;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  undefined1 auStack_280 [16];
  long alStack_270 [2];
  undefined8 *local_260;
  long lStack_258;
  undefined8 *local_250;
  long lStack_248;
  long local_240;
  long lStack_238;
  undefined8 local_230;
  long local_220;
  long lStack_218;
  long lStack_210;
  long lStack_208;
  long local_200;
  long lStack_1f8;
  long lStack_1f0;
  long lStack_1e8;
  undefined1 auStack_1d8 [104];
  long local_170;
  long lStack_168;
  long lStack_160;
  long lStack_158;
  long local_150;
  long lStack_148;
  long lStack_140;
  long lStack_138;
  long local_130;
  long lStack_128;
  long lStack_120;
  long lStack_118;
  long local_110;
  long lStack_108;
  long lStack_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long lStack_e0;
  long lStack_d8;
  long local_d0;
  undefined1 uStack_c8;
  undefined7 uStack_c7;
  undefined1 uStack_c0;
  undefined8 uStack_bf;
  long local_b0;
  long lStack_a8;
  long lStack_a0;
  long lStack_98;
  long local_90;
  long lStack_88;
  long lStack_80;
  long lStack_78;
  
  lVar1 = 0;
  FUN_10034cc84();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar1 + -8) + 0x40));
  lVar1 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  if (*param_2 != 0) {
    local_220 = *param_2;
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    *(long **)((long)alStack_270 + lVar1) = &local_220;
    FUN_1004549bc(0,2,1,FUN_1003bee20);
    if (unaff_x21 != 0) {
      return;
    }
  }
  lVar4 = param_2[3];
  lVar5 = param_2[4];
  lStack_258 = param_2[2];
  puVar6 = (undefined8 *)param_2[1];
  puVar2 = puVar6;
  local_260 = puVar6;
  _swift_unknownObjectRetain();
  FUN_10043af28();
  lStack_248 = lStack_258;
  local_250 = local_260;
  local_240 = lVar4;
  lStack_238 = lVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*puVar2);
  *(undefined8 ***)((long)alStack_270 + lVar1) = &local_250;
  FUN_10033af88(extraout_x8_00);
  _swift_unknownObjectRelease(puVar6);
  lStack_218 = param_2[6];
  local_220 = param_2[5];
  lStack_208 = param_2[8];
  lStack_210 = param_2[7];
  lStack_1f8 = param_2[10];
  local_200 = param_2[9];
  lStack_1e8 = param_2[0xc];
  lStack_1f0 = param_2[0xb];
  plVar3 = &local_220;
  local_b0 = local_220;
  lStack_a8 = lStack_218;
  lStack_a0 = lStack_210;
  lStack_98 = lStack_208;
  local_90 = local_200;
  lStack_88 = lStack_1f8;
  lStack_80 = lStack_1f0;
  lStack_78 = lStack_1e8;
  FUN_10026ac84();
  FUN_10043af40();
  FUN_10033b248(*plVar3,(char)plVar3[1],1,param_1,&local_b0);
  if (unaff_x21 == 0) {
    FUN_10026ac50(&local_220);
    lVar7 = param_2[0xd];
    lVar5 = *plVar3;
    lVar4 = plVar3[1];
    _swift_bridgeObjectRetain(lVar7);
    FUN_100374c84(lVar5,(char)lVar4,1,param_1,lVar7);
    _swift_bridgeObjectRelease(lVar7);
    lStack_e8 = param_2[0x1f];
    local_f0 = param_2[0x1e];
    lStack_d8 = param_2[0x21];
    lStack_e0 = param_2[0x20];
    local_d0 = param_2[0x22];
    uStack_c8 = (undefined1)param_2[0x23];
    uStack_bf = *(undefined8 *)((long)param_2 + 0x121);
    uStack_c7 = (undefined7)*(undefined8 *)((long)param_2 + 0x119);
    uStack_c0 = (undefined1)((ulong)*(undefined8 *)((long)param_2 + 0x119) >> 0x38);
    lStack_128 = param_2[0x17];
    local_130 = param_2[0x16];
    lStack_118 = param_2[0x19];
    lStack_120 = param_2[0x18];
    lStack_108 = param_2[0x1b];
    local_110 = param_2[0x1a];
    lStack_f8 = param_2[0x1d];
    lStack_100 = param_2[0x1c];
    lStack_168 = param_2[0xf];
    local_170 = param_2[0xe];
    lStack_158 = param_2[0x11];
    lStack_160 = param_2[0x10];
    lStack_148 = param_2[0x13];
    local_150 = param_2[0x12];
    lStack_138 = param_2[0x15];
    lStack_140 = param_2[0x14];
    lVar5 = *plVar3;
    lVar4 = plVar3[1];
    FUN_100425c80(&local_170,FUN_100343f8c);
    FUN_10042844c(lVar5,(char)lVar4,1,param_1,&local_170);
    FUN_100425c80(&local_170,FUN_100343ffc);
    lVar7 = param_2[0x26];
    lVar5 = *plVar3;
    lVar4 = plVar3[1];
    _swift_bridgeObjectRetain(lVar7);
    FUN_100374c84(lVar5,(char)lVar4,1,param_1,lVar7);
    _swift_bridgeObjectRelease(lVar7);
    lVar4 = 0;
    FUN_1004220ac();
    FUN_10023d7e0((long)param_2 + (long)*(int *)(lVar4 + 0x28),(long)&local_260 + lVar1);
    FUN_10034c088(auStack_1d8,(long)&local_260 + lVar1);
    FUN_10034c5d0(*plVar3,(char)plVar3[1],1,param_1,auStack_1d8);
    FUN_100268060(auStack_1d8);
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x2c));
    puVar6 = (undefined8 *)*puVar2;
    if (puVar6 != (undefined8 *)0x0) {
      local_230 = puVar2[4];
      lStack_248 = puVar2[1];
      lStack_238 = puVar2[3];
      local_240 = puVar2[2];
      local_250 = puVar6;
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      *(undefined8 ***)((long)alStack_270 + lVar1) = &local_250;
      _swift_unknownObjectRetain(puVar6);
      FUN_1004549bc(1,2,1,FUN_100425d80,auStack_280 + lVar1);
      _swift_unknownObjectRelease(puVar6);
    }
    puVar2 = (undefined8 *)((long)param_2 + (long)*(int *)(lVar4 + 0x30));
    puVar6 = (undefined8 *)*puVar2;
    if (puVar6 != (undefined8 *)0x0) {
      local_230 = puVar2[4];
      lStack_248 = puVar2[1];
      lStack_238 = puVar2[3];
      local_240 = puVar2[2];
      local_250 = puVar6;
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      *(undefined8 ***)((long)alStack_270 + lVar1) = &local_250;
      _swift_unknownObjectRetain(puVar6);
      FUN_1004549bc(2,2,1,FUN_1003d43bc,auStack_280 + lVar1);
      _swift_unknownObjectRelease(puVar6);
    }
    if (*(long *)(*(long *)((long)param_2 + (long)*(int *)(lVar4 + 0x34)) + 0x10) != 0) {
      (*(code *)PTR____chkstk_darwin_1006fe2d8)();
      *(long **)((long)alStack_270 + lVar1) = param_2;
      FUN_10033af88(3,2,1,param_1,FUN_100425d50);
    }
  }
  else {
    FUN_10026ac50(&local_220);
  }
  return;
}

