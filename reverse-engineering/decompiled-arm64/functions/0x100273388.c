// rea decompile_all
// name: FUN_100273388
// address: 0x100273388
// body: available
// range: 0x100273388-0x100273fc7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010027369c) */
/* WARNING: Removing unreachable block (ram,0x0001002735bc) */
/* WARNING: Removing unreachable block (ram,0x000100273614) */
/* WARNING: Removing unreachable block (ram,0x0001002738e8) */
/* WARNING: Removing unreachable block (ram,0x000100273550) */
/* WARNING: Removing unreachable block (ram,0x000100273b40) */
/* WARNING: Removing unreachable block (ram,0x000100273f14) */
/* WARNING: Removing unreachable block (ram,0x000100273b9c) */
/* WARNING: Removing unreachable block (ram,0x000100273bf8) */
/* WARNING: Removing unreachable block (ram,0x000100273f5c) */
/* WARNING: Removing unreachable block (ram,0x0001002737a4) */
/* WARNING: Removing unreachable block (ram,0x0001002737e8) */
/* WARNING: Removing unreachable block (ram,0x0001002737fc) */
/* WARNING: Removing unreachable block (ram,0x000100273c88) */
/* WARNING: Removing unreachable block (ram,0x000100273d18) */
/* WARNING: Type propagation algorithm not settling */

void FUN_100273388(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  long lVar5;
  undefined8 uVar6;
  bool bVar7;
  long lVar8;
  long lVar9;
  undefined *puVar10;
  long lVar11;
  undefined1 *puVar12;
  undefined *puVar13;
  undefined *puVar14;
  char *pcVar15;
  long extraout_x8;
  long extraout_x8_00;
  long lVar16;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x8_03;
  long unaff_x21;
  long lVar17;
  undefined8 *puVar18;
  long lVar19;
  String SVar20;
  long local_d0 [2];
  undefined8 *local_c0;
  undefined8 local_b8;
  long local_b0;
  long local_a8;
  long local_a0;
  long local_98;
  long local_90;
  undefined *local_88;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 uStack_68;
  undefined1 local_51;
  
  lVar8 = 0;
  local_b8 = param_1;
  FUN_100236cb4();
  local_b0 = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar8 + -8) + 0x40));
  lVar16 = (long)local_d0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar8 = 0;
  local_a8 = lVar16;
  FUN_10023a918();
  local_a0 = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar8 + -8) + 0x40));
  lVar16 = lVar16 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar9 = 0;
  local_98 = lVar16;
  FUN_100237754();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar9 + -8) + 0x40));
  lVar16 = lVar16 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar10 = &DAT_100771048;
  FUN_1001be828();
  lVar19 = *(long *)(puVar10 + -8);
  local_88 = puVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar19 + 0x40));
  lVar17 = lVar16 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  lVar11 = 0;
  FUN_100272894();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar11 + -8) + 0x40));
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  FUN_100274310();
  local_90 = lVar17;
  Swift::Decoder::_container();
  puVar10 = local_88;
  lVar5 = local_90;
  lVar8 = local_98;
  if (unaff_x21 != 0) {
    FUN_100009f08(param_2);
    return;
  }
  local_70 = 0;
  puVar12 = &local_70;
  puVar13 = local_88;
  local_c0 = (undefined8 *)(lVar17 - (extraout_x8_03 + 0xfU & 0xfffffffffffffff0));
  Swift::KeyedDecodingContainer::_decodeIfPresent();
  puVar1 = local_c0;
  puVar18 = (undefined8 *)((long)local_c0 + (long)*(int *)(lVar11 + 0x3c));
  *puVar18 = puVar12;
  puVar18[1] = puVar13;
  local_70 = 1;
  puVar12 = &local_70;
  puVar13 = puVar10;
  Swift::KeyedDecodingContainer::_decodeIfPresent();
  puVar18 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar11 + 0x34));
  *puVar18 = puVar12;
  puVar18[1] = puVar13;
  local_70 = 2;
  puVar12 = &local_70;
  puVar13 = puVar10;
  Swift::KeyedDecodingContainer::_decodeIfPresent();
  puVar1 = (undefined8 *)((long)puVar1 + (long)*(int *)(lVar11 + 0x38));
  *puVar1 = puVar12;
  puVar1[1] = puVar13;
  puVar13 = &DAT_10076f8e8;
  FUN_1001be828(&DAT_10076f8e8);
  local_51 = 3;
  puVar14 = &DAT_10076f928;
  FUN_1002360c4(&DAT_10076f928,
                PTR___protocol_witness_table_for_Swift_String___Swift_Decodable_in_Swift_1007014a8,
                PTR__Swift__Swift__Array<undefined>_>Swift__Decodable_100701720);
  local_d0[0] = unaff_x21;
  Swift::KeyedDecodingContainer::_decodeIfPresent
            (&local_70,puVar13,&local_51,puVar10,puVar13,puVar14);
  puVar18 = local_c0;
  *(ulong *)((long)local_c0 + (long)*(int *)(lVar11 + 0x44)) = CONCAT71(uStack_6f,local_70);
  local_51 = 4;
  local_d0[1] = unaff_x21;
  FUN_100236150();
  puVar14 = &DAT_10071bd90;
  Swift::KeyedDecodingContainer::_decode
            (&local_70,&DAT_10071bd90,&local_51,puVar10,&DAT_10071bd90,puVar13);
  if (local_d0[1] != 0) {
    (**(code **)(lVar19 + 8))(lVar5,puVar10);
    lVar8 = local_d0[0];
    FUN_100009f08(param_2);
    _swift_bridgeObjectRelease(*(undefined8 *)((long)puVar18 + (long)*(int *)(lVar11 + 0x34) + 8));
    if (lVar8 != 0) {
      _swift_bridgeObjectRelease(*(undefined8 *)((long)puVar18 + (long)*(int *)(lVar11 + 0x3c) + 8))
      ;
      _swift_bridgeObjectRelease(*(undefined8 *)((long)puVar18 + (long)*(int *)(lVar11 + 0x44)));
      return;
    }
    bVar2 = false;
    bVar3 = false;
    goto LAB_100273764;
  }
  *puVar18 = CONCAT71(uStack_6f,local_70);
  local_51 = 5;
  FUN_1002378bc();
  Swift::KeyedDecodingContainer::_decode
            (&local_70,&DAT_10071c318,&local_51,puVar10,&DAT_10071c318,puVar14);
  uVar6 = uStack_68;
  if (local_d0[1] == 0) {
    puVar18[1] = CONCAT71(uStack_6f,local_70);
    puVar18[2] = uVar6;
    local_70 = 6;
    puVar13 = &DAT_10076fc98;
    FUN_100002a04(&DAT_10076fc98,FUN_100237754,&TargetProtocolConformanceDescriptor_10062b59c);
    local_d0[0] = local_d0[1];
    Swift::KeyedDecodingContainer::_decode(lVar16,lVar9,&local_70,puVar10,lVar9,puVar13);
    FUN_100014e4c(lVar16,(long)puVar18 + (long)*(int *)(lVar11 + 0x18),FUN_100237754);
    local_70 = 7;
    puVar12 = &local_70;
    puVar13 = puVar10;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    if (local_d0[1] != 0) {
      (**(code **)(lVar19 + 8))(lVar5,puVar10);
      bVar2 = false;
      bVar4 = false;
      bVar3 = false;
      local_88 = (undefined *)((ulong)local_88 & 0xffffffff00000000);
LAB_100273c28:
      bVar7 = true;
      lVar8 = local_d0[0];
      goto LAB_100273c2c;
    }
    puVar1 = (undefined8 *)((long)puVar18 + (long)*(int *)(lVar11 + 0x1c));
    *puVar1 = puVar12;
    puVar1[1] = puVar13;
    local_70 = 8;
    puVar13 = &DAT_10076ff90;
    FUN_100002a04(&DAT_10076ff90,FUN_10023a918,&TargetProtocolConformanceDescriptor_10062bb88);
    Swift::KeyedDecodingContainer::_decode(lVar8,local_a0,&local_70,puVar10,local_a0,puVar13);
    if (local_d0[1] != 0) {
      (**(code **)(lVar19 + 8))(lVar5,puVar10);
      bVar4 = false;
      bVar3 = false;
      local_88 = (undefined *)((ulong)local_88 & 0xffffffff00000000);
      bVar2 = true;
      goto LAB_100273c28;
    }
    FUN_100014e4c(lVar8,(long)puVar18 + (long)*(int *)(lVar11 + 0x20),FUN_10023a918);
    local_70 = 9;
    puVar13 = &DAT_10076fab8;
    FUN_100002a04(&DAT_10076fab8,FUN_100236cb4,&TargetProtocolConformanceDescriptor_10062b204);
    Swift::KeyedDecodingContainer::_decode(local_a8,local_b0,&local_70,puVar10,local_b0,puVar13);
    if (local_d0[1] != 0) {
      (**(code **)(lVar19 + 8))(local_90,local_88);
      bVar3 = false;
LAB_100273c24:
      local_88 = (undefined *)((ulong)local_88 & 0xffffffff00000000);
      bVar2 = true;
      bVar4 = true;
      puVar18 = local_c0;
      goto LAB_100273c28;
    }
    FUN_100014e4c(local_a8,(long)local_c0 + (long)*(int *)(lVar11 + 0x24),FUN_100236cb4);
    local_70 = 10;
    puVar12 = &local_70;
    puVar10 = local_88;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    if (local_d0[1] != 0) {
      (**(code **)(lVar19 + 8))(local_90,local_88);
      bVar3 = true;
      goto LAB_100273c24;
    }
    puVar18 = (undefined8 *)((long)local_c0 + (long)*(int *)(lVar11 + 0x28));
    *puVar18 = puVar12;
    puVar18[1] = puVar10;
    local_70 = 0xb;
    puVar12 = &local_70;
    puVar10 = local_88;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    puVar18 = (undefined8 *)((long)local_c0 + (long)*(int *)(lVar11 + 0x2c));
    *puVar18 = puVar12;
    puVar18[1] = puVar10;
    local_70 = 0xc;
    puVar12 = &local_70;
    puVar10 = local_88;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    puVar18 = (undefined8 *)((long)local_c0 + (long)*(int *)(lVar11 + 0x30));
    *puVar18 = puVar12;
    puVar18[1] = puVar10;
    local_70 = 0xd;
    SVar20 = Swift::KeyedDecodingContainer::_decode(&local_70,local_88);
    pcVar15 = SVar20.str;
    *(String *)((long)local_c0 + (long)*(int *)(lVar11 + 0x40)) = SVar20;
    local_51 = 0xe;
    FUN_10023aaec();
    puVar10 = &DAT_10071c778;
    Swift::KeyedDecodingContainer::_decode
              (&local_70,&DAT_10071c778,&local_51,local_88,&DAT_10071c778,pcVar15);
    bVar7 = local_d0[1] == 0;
    if (local_d0[1] == 0) {
      puVar18 = (undefined8 *)((long)local_c0 + (long)*(int *)(lVar11 + 0x48));
      *puVar18 = CONCAT71(uStack_6f,local_70);
      puVar18[1] = uStack_68;
      local_51 = 0xf;
      FUN_10023ad74();
      Swift::KeyedDecodingContainer::_decode
                (&local_70,&DAT_10071c8a0,&local_51,local_88,&DAT_10071c8a0,puVar10);
      if (local_d0[1] == 0) {
        puVar18 = (undefined8 *)((long)local_c0 + (long)*(int *)(lVar11 + 0x4c));
        puVar18[1] = uStack_68;
        *puVar18 = CONCAT71(uStack_6f,local_70);
        local_70 = 0x10;
        puVar12 = &local_70;
        puVar10 = local_88;
        Swift::KeyedDecodingContainer::_decodeIfPresent();
        puVar18 = (undefined8 *)((long)local_c0 + (long)*(int *)(lVar11 + 0x50));
        *puVar18 = puVar12;
        puVar18[1] = puVar10;
        local_70 = 0x11;
        puVar12 = &local_70;
        puVar10 = local_88;
        Swift::KeyedDecodingContainer::_decodeIfPresent();
        (**(code **)(lVar19 + 8))(local_90,local_88);
        puVar1 = local_c0;
        puVar18 = (undefined8 *)((long)local_c0 + (long)*(int *)(lVar11 + 0x54));
        *puVar18 = puVar12;
        puVar18[1] = puVar10;
        FUN_100009368(local_c0,local_b8,FUN_100272894);
        FUN_100009f08(param_2);
        FUN_100014e90(puVar1,FUN_100272894);
        return;
      }
    }
    (**(code **)(lVar19 + 8))(local_90,local_88);
    FUN_100009f08(param_2);
    puVar18 = local_c0;
    _swift_bridgeObjectRelease(*local_c0);
    _swift_bridgeObjectRelease(puVar18[2]);
    FUN_100014e90((long)puVar18 + (long)*(int *)(lVar11 + 0x18),FUN_100237754);
    _swift_bridgeObjectRelease(*(undefined8 *)((long)puVar18 + (long)*(int *)(lVar11 + 0x1c) + 8));
    FUN_100014e90((long)puVar18 + (long)*(int *)(lVar11 + 0x20),FUN_10023a918);
    FUN_100014e90((long)puVar18 + (long)*(int *)(lVar11 + 0x24),FUN_100236cb4);
    _swift_bridgeObjectRelease(*(undefined8 *)((long)puVar18 + (long)*(int *)(lVar11 + 0x28) + 8));
    _swift_bridgeObjectRelease(*(undefined8 *)((long)puVar18 + (long)*(int *)(lVar11 + 0x2c) + 8));
    bVar4 = true;
LAB_100273d58:
    bVar3 = bVar4;
    bVar2 = bVar7;
    _swift_bridgeObjectRelease(*(undefined8 *)((long)puVar18 + (long)*(int *)(lVar11 + 0x30) + 8));
  }
  else {
    (**(code **)(lVar19 + 8))(lVar5,puVar10);
    bVar7 = false;
    bVar2 = false;
    bVar4 = false;
    bVar3 = false;
    local_88 = (undefined *)((ulong)local_88 & 0xffffffff00000000);
    lVar8 = local_d0[1];
LAB_100273c2c:
    FUN_100009f08(param_2);
    _swift_bridgeObjectRelease(*puVar18);
    if (lVar8 == 0) {
      _swift_bridgeObjectRelease(puVar18[2]);
    }
    if (bVar7) {
      FUN_100014e90((long)puVar18 + (long)*(int *)(lVar11 + 0x18),FUN_100237754);
    }
    if (bVar2) {
      _swift_bridgeObjectRelease(*(undefined8 *)((long)puVar18 + (long)*(int *)(lVar11 + 0x1c) + 8))
      ;
    }
    if (bVar4) {
      FUN_100014e90((long)puVar18 + (long)*(int *)(lVar11 + 0x20),FUN_10023a918);
    }
    if (bVar3) {
      FUN_100014e90((long)puVar18 + (long)*(int *)(lVar11 + 0x24),FUN_100236cb4);
    }
    bVar3 = false;
    bVar2 = false;
    bVar7 = false;
    bVar4 = false;
    if ((int)local_88 != 0) goto LAB_100273d58;
  }
  _swift_bridgeObjectRelease(*(undefined8 *)((long)puVar18 + (long)*(int *)(lVar11 + 0x34) + 8));
LAB_100273764:
  _swift_bridgeObjectRelease(*(undefined8 *)((long)puVar18 + (long)*(int *)(lVar11 + 0x38) + 8));
  _swift_bridgeObjectRelease(*(undefined8 *)((long)puVar18 + (long)*(int *)(lVar11 + 0x3c) + 8));
  if (bVar3) {
    _swift_bridgeObjectRelease(*(undefined8 *)((long)puVar18 + (long)*(int *)(lVar11 + 0x40) + 8));
  }
  _swift_bridgeObjectRelease(*(undefined8 *)((long)puVar18 + (long)*(int *)(lVar11 + 0x44)));
  if (bVar2) {
    _swift_bridgeObjectRelease(*(undefined8 *)((long)puVar18 + (long)*(int *)(lVar11 + 0x48) + 8));
  }
  return;
}

