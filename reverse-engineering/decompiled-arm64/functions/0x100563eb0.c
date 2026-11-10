// rea decompile_all
// name: FUN_100563eb0
// address: 0x100563eb0
// body: available
// range: 0x100563eb0-0x100564257 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100563eb0(long param_1,undefined8 *param_2,undefined8 param_3)

{
  bool bVar1;
  undefined8 uVar2;
  long lVar3;
  undefined *puVar4;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined *local_150;
  undefined8 local_148;
  long local_140;
  long local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  long local_120;
  undefined8 uStack_10f;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined2 uStack_e8;
  undefined6 local_e6;
  undefined2 uStack_e0;
  undefined8 uStack_de;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_af;
  undefined8 local_a0;
  undefined8 uStack_98;
  long local_90;
  undefined8 uStack_7f;
  
  puVar4 = &DAT_100781600;
  local_138 = param_1;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar8 = (long)&local_150 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_140 = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar8 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar5 = lVar8 - extraout_x12_00;
  puVar4 = &DAT_100781608;
  FUN_1001be828();
  local_150 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar6 = lVar5 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar7 = lVar6 - extraout_x12_01;
  uStack_f8 = param_2[3];
  local_100 = param_2[2];
  uStack_f0 = param_2[4];
  uStack_e8 = (undefined2)param_2[5];
  uStack_de = *(undefined8 *)((long)param_2 + 0x32);
  local_e6 = (undefined6)*(undefined8 *)((long)param_2 + 0x2a);
  uStack_e0 = (undefined2)((ulong)*(undefined8 *)((long)param_2 + 0x2a) >> 0x30);
  FUN_100018308(&local_100,FUN_100556134);
  FUN_100554954(&local_a0);
  FUN_100018308(&local_100,FUN_100556180);
  uStack_c8 = uStack_98;
  local_d0 = local_a0;
  uStack_c0 = local_90;
  uStack_af = uStack_7f;
  _swift_bridgeObjectRetain(uStack_98);
  FUN_10055d52c(&local_d0);
  local_148 = param_3;
  FUN_10056480c(lVar7,uStack_98,param_3);
  _swift_bridgeObjectRelease(uStack_98);
  FUN_100018308(&local_100,FUN_100556134);
  FUN_100554954(&local_130);
  FUN_100018308(&local_100,FUN_100556180);
  uStack_98 = uStack_128;
  local_a0 = local_130;
  local_90 = local_120;
  uStack_7f = uStack_10f;
  _swift_bridgeObjectRetain(local_120);
  FUN_10055d52c(&local_a0);
  bVar1 = *(long *)(local_120 + 0x10) == 0;
  if (!bVar1) {
    puVar4 = &DAT_100743b98;
    _swift_allocObject(&DAT_100743b98,0x70,7);
    uVar2 = local_148;
    uVar9 = param_2[4];
    uVar11 = param_2[7];
    uVar10 = param_2[6];
    *(undefined8 *)(puVar4 + 0x38) = param_2[5];
    *(undefined8 *)(puVar4 + 0x30) = uVar9;
    *(undefined8 *)(puVar4 + 0x48) = uVar11;
    *(undefined8 *)(puVar4 + 0x40) = uVar10;
    uVar9 = param_2[8];
    *(undefined8 *)(puVar4 + 0x58) = param_2[9];
    *(undefined8 *)(puVar4 + 0x50) = uVar9;
    puVar4[0x60] = *(undefined1 *)(param_2 + 10);
    uVar9 = *param_2;
    uVar11 = param_2[3];
    uVar10 = param_2[2];
    *(undefined8 *)(puVar4 + 0x18) = param_2[1];
    *(undefined8 *)(puVar4 + 0x10) = uVar9;
    *(undefined8 *)(puVar4 + 0x28) = uVar11;
    *(undefined8 *)(puVar4 + 0x20) = uVar10;
    *(undefined8 *)(puVar4 + 0x68) = local_148;
    FUN_10056108c(param_2);
    _swift_retain(uVar2);
    FUN_1001be828(&DAT_10077fe48);
    FUN_100528b48();
    FUN_100565cc8();
    SwiftUI::DisclosureGroup::_init();
  }
  puVar4 = &DAT_100781640;
  FUN_1001be828();
  (**(code **)(*(long *)(puVar4 + -8) + 0x38))(lVar8,bVar1,1,puVar4);
  FUN_100417760(lVar8,lVar5,&DAT_100781600);
  _swift_bridgeObjectRelease(local_120);
  FUN_10023643c(lVar7,lVar6,&DAT_100781608);
  lVar8 = local_140;
  FUN_10023643c(lVar5,local_140,&DAT_100781600);
  lVar3 = local_138;
  FUN_10023643c(lVar6,local_138,&DAT_100781608);
  puVar4 = &DAT_100781648;
  FUN_1001be828();
  FUN_10023643c(lVar8,lVar3 + *(int *)(puVar4 + 0x30),&DAT_100781600);
  FUN_10024dacc(lVar5,&DAT_100781600);
  FUN_10024dacc(lVar7,&DAT_100781608);
  FUN_10024dacc(lVar8,&DAT_100781600);
  FUN_10024dacc(lVar6,&DAT_100781608);
  return;
}

