// rea decompile_all
// name: FUN_1002702e0
// address: 0x1002702e0
// body: available
// range: 0x1002702e0-0x100270db7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100270cf8) */
/* WARNING: Removing unreachable block (ram,0x000100270a18) */
/* WARNING: Removing unreachable block (ram,0x00010027091c) */
/* WARNING: Removing unreachable block (ram,0x00010027085c) */
/* WARNING: Removing unreachable block (ram,0x000100270780) */
/* WARNING: Removing unreachable block (ram,0x00010027061c) */
/* WARNING: Removing unreachable block (ram,0x000100270520) */
/* WARNING: Removing unreachable block (ram,0x000100270584) */
/* WARNING: Removing unreachable block (ram,0x000100270728) */
/* WARNING: Removing unreachable block (ram,0x0001002705a4) */
/* WARNING: Removing unreachable block (ram,0x0001002707f4) */
/* WARNING: Removing unreachable block (ram,0x000100270648) */
/* WARNING: Removing unreachable block (ram,0x000100270698) */
/* WARNING: Removing unreachable block (ram,0x000100270664) */
/* WARNING: Removing unreachable block (ram,0x000100270668) */
/* WARNING: Removing unreachable block (ram,0x00010027067c) */
/* WARNING: Removing unreachable block (ram,0x00010027068c) */
/* WARNING: Removing unreachable block (ram,0x0001002706ac) */
/* WARNING: Removing unreachable block (ram,0x0001002706b0) */
/* WARNING: Removing unreachable block (ram,0x0001002706c0) */
/* WARNING: Removing unreachable block (ram,0x0001002706c4) */
/* WARNING: Removing unreachable block (ram,0x000100270690) */
/* WARNING: Removing unreachable block (ram,0x000100270694) */
/* WARNING: Removing unreachable block (ram,0x0001002708d0) */
/* WARNING: Removing unreachable block (ram,0x000100270990) */
/* WARNING: Removing unreachable block (ram,0x000100270a90) */
/* WARNING: Removing unreachable block (ram,0x000100270ab0) */
/* WARNING: Removing unreachable block (ram,0x000100270ab8) */
/* WARNING: Removing unreachable block (ram,0x000100270abc) */
/* WARNING: Removing unreachable block (ram,0x000100270b04) */
/* WARNING: Removing unreachable block (ram,0x000100270ad0) */
/* WARNING: Removing unreachable block (ram,0x000100270ad4) */
/* WARNING: Removing unreachable block (ram,0x000100270b10) */
/* WARNING: Removing unreachable block (ram,0x000100270b14) */
/* WARNING: Removing unreachable block (ram,0x000100270ae0) */
/* WARNING: Removing unreachable block (ram,0x000100270ae8) */
/* WARNING: Removing unreachable block (ram,0x000100270b00) */
/* WARNING: Removing unreachable block (ram,0x000100270b24) */
/* WARNING: Removing unreachable block (ram,0x000100270b28) */
/* WARNING: Removing unreachable block (ram,0x000100270b3c) */
/* WARNING: Removing unreachable block (ram,0x000100270c44) */
/* WARNING: Removing unreachable block (ram,0x000100270d44) */
/* WARNING: Removing unreachable block (ram,0x000100270c5c) */
/* WARNING: Removing unreachable block (ram,0x000100270b44) */
/* WARNING: Removing unreachable block (ram,0x000100270ba0) */
/* WARNING: Removing unreachable block (ram,0x000100270b88) */
/* WARNING: Removing unreachable block (ram,0x000100270ba4) */
/* WARNING: Removing unreachable block (ram,0x000100270b9c) */
/* WARNING: Removing unreachable block (ram,0x000100270bb4) */
/* WARNING: Removing unreachable block (ram,0x0001002706dc) */
/* WARNING: Removing unreachable block (ram,0x0001002704a8) */

void FUN_1002702e0(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined *puVar4;
  undefined1 *puVar5;
  undefined8 uVar6;
  undefined *puVar7;
  undefined *puVar8;
  long extraout_x8;
  long extraout_x8_00;
  long lVar9;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long unaff_x21;
  long lVar10;
  long lVar11;
  String SVar12;
  long local_d0 [2];
  undefined8 *local_c0;
  long local_b8;
  undefined8 local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined *local_80;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined1 local_51;
  
  lVar3 = 0;
  local_b0 = param_1;
  FUN_100236cb4();
  local_a8 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar9 = (long)local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  local_a0 = lVar9;
  FUN_100237754();
  local_98 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar9 = lVar9 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100770f08;
  local_90 = lVar9;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar4 + -8) + 0x40));
  lVar9 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100770f20;
  FUN_1001be828();
  lVar10 = *(long *)(puVar4 + -8);
  local_80 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar10 + 0x40));
  lVar11 = lVar9 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_10026f91c();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  FUN_1002710a8();
  local_88 = lVar11;
  Swift::Decoder::_container();
  puVar4 = local_80;
  if (unaff_x21 == 0) {
    local_70 = 0;
    puVar5 = &local_70;
    puVar7 = local_80;
    local_d0[1] = lVar3;
    local_c0 = (undefined8 *)(lVar11 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
    local_b8 = param_2;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    puVar2 = local_c0;
    lVar3 = local_d0[1];
    puVar1 = (undefined8 *)((long)local_c0 + (long)*(int *)(local_d0[1] + 0x30));
    *puVar1 = puVar5;
    puVar1[1] = puVar7;
    local_70 = 1;
    puVar5 = &local_70;
    puVar7 = puVar4;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    puVar2 = (undefined8 *)((long)puVar2 + (long)*(int *)(lVar3 + 0x38));
    *puVar2 = puVar5;
    puVar2[1] = puVar7;
    local_70 = 2;
    puVar5 = &local_70;
    puVar7 = puVar4;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    puVar1 = (undefined8 *)((long)local_c0 + (long)*(int *)(lVar3 + 0x3c));
    *puVar1 = puVar5;
    puVar1[1] = puVar7;
    uVar6 = 0;
    FUN_10023a374(0);
    local_70 = 3;
    puVar7 = &DAT_10076fe88;
    FUN_100002a04(&DAT_10076fe88,FUN_10023a374,&TargetProtocolConformanceDescriptor_10062ba48);
    Swift::KeyedDecodingContainer::_decodeIfPresent(lVar9,uVar6,&local_70,puVar4,uVar6,puVar7);
    FUN_10026fdbc(lVar9,(long)local_c0 + (long)*(int *)(lVar3 + 0x4c));
    local_70 = 4;
    puVar5 = &local_70;
    puVar7 = puVar4;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    puVar1 = (undefined8 *)((long)local_c0 + (long)*(int *)(lVar3 + 0x50));
    *puVar1 = puVar5;
    puVar1[1] = puVar7;
    local_70 = 5;
    puVar5 = &local_70;
    puVar7 = puVar4;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    puVar2 = local_c0;
    puVar1 = (undefined8 *)((long)local_c0 + (long)*(int *)(lVar3 + 0x40));
    *puVar1 = puVar5;
    puVar1[1] = puVar7;
    local_51 = 6;
    FUN_1002378bc();
    puVar7 = &DAT_10071c318;
    Swift::KeyedDecodingContainer::_decode
              (&local_70,&DAT_10071c318,&local_51,puVar4,&DAT_10071c318,puVar5);
    uVar6 = uStack_68;
    *puVar2 = CONCAT71(uStack_6f,local_70);
    puVar2[1] = uVar6;
    local_51 = 7;
    FUN_10023aaec();
    puVar8 = &DAT_10071c778;
    Swift::KeyedDecodingContainer::_decode
              (&local_70,&DAT_10071c778,&local_51,puVar4,&DAT_10071c778,puVar7);
    uVar6 = uStack_68;
    puVar2[2] = CONCAT71(uStack_6f,local_70);
    puVar2[3] = uVar6;
    local_51 = 8;
    FUN_100236150();
    Swift::KeyedDecodingContainer::_decode
              (&local_70,&DAT_10071bd90,&local_51,local_80,&DAT_10071bd90,puVar8);
    puVar2[4] = CONCAT71(uStack_6f,local_70);
    local_70 = 9;
    SVar12 = Swift::KeyedDecodingContainer::_decode(&local_70,local_80);
    *(String *)(local_c0 + 5) = SVar12;
    local_70 = 10;
    puVar4 = &DAT_10076fc98;
    FUN_100002a04(&DAT_10076fc98,FUN_100237754,&TargetProtocolConformanceDescriptor_10062b59c);
    Swift::KeyedDecodingContainer::_decode(local_90,local_98,&local_70,local_80,local_98,puVar4);
    FUN_100014e4c(local_90,(long)local_c0 + (long)*(int *)(local_d0[1] + 0x20),FUN_100237754);
    local_70 = 0xb;
    puVar4 = &DAT_10076fab8;
    FUN_100002a04(&DAT_10076fab8,FUN_100236cb4,&TargetProtocolConformanceDescriptor_10062b204);
    Swift::KeyedDecodingContainer::_decode(local_a0,local_a8,&local_70,local_80,local_a8,puVar4);
    lVar3 = local_a0;
    FUN_100014e4c(local_a0,(long)local_c0 + (long)*(int *)(local_d0[1] + 0x24),FUN_100236cb4);
    local_51 = 0xc;
    FUN_1002373e0();
    puVar4 = &DAT_10071c078;
    Swift::KeyedDecodingContainer::_decodeIfPresent
              (&local_70,&DAT_10071c078,&local_51,local_80,&DAT_10071c078,lVar3);
    puVar1 = (undefined8 *)((long)local_c0 + (long)*(int *)(local_d0[1] + 0x2c));
    puVar1[1] = uStack_68;
    *puVar1 = CONCAT71(uStack_6f,local_70);
    local_51 = 0xd;
    FUN_1002368fc();
    Swift::KeyedDecodingContainer::_decodeIfPresent
              (&local_70,&DAT_10071bee0,&local_51,local_80,&DAT_10071bee0,puVar4);
    *(undefined1 *)((long)local_c0 + (long)*(int *)(local_d0[1] + 0x34)) = local_70;
    local_70 = 0xe;
    puVar5 = &local_70;
    puVar4 = local_80;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    puVar1 = (undefined8 *)((long)local_c0 + (long)*(int *)(local_d0[1] + 0x44));
    *puVar1 = puVar5;
    puVar1[1] = puVar4;
    local_70 = 0xf;
    puVar5 = &local_70;
    puVar4 = local_80;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    puVar1 = (undefined8 *)((long)local_c0 + (long)*(int *)(local_d0[1] + 0x48));
    *puVar1 = puVar5;
    puVar1[1] = puVar4;
    local_70 = 0x10;
    puVar5 = &local_70;
    puVar4 = local_80;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    (**(code **)(lVar10 + 8))(local_88,local_80);
    puVar2 = local_c0;
    puVar1 = (undefined8 *)((long)local_c0 + (long)*(int *)(local_d0[1] + 0x28));
    *puVar1 = puVar5;
    puVar1[1] = puVar4;
    FUN_100009368(local_c0,local_b0,FUN_10026f91c);
    FUN_100009f08(local_b8);
    FUN_100014e90(puVar2,FUN_10026f91c);
  }
  else {
    FUN_100009f08(param_2);
  }
  return;
}

