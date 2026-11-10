// rea decompile_all
// name: FUN_10026d5ec
// address: 0x10026d5ec
// body: available
// range: 0x10026d5ec-0x10026dd2f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010026dcc4) */
/* WARNING: Removing unreachable block (ram,0x00010026da94) */
/* WARNING: Removing unreachable block (ram,0x00010026d9a8) */
/* WARNING: Removing unreachable block (ram,0x00010026d8cc) */
/* WARNING: Removing unreachable block (ram,0x00010026d7e8) */
/* WARNING: Removing unreachable block (ram,0x00010026d844) */
/* WARNING: Removing unreachable block (ram,0x00010026d858) */
/* WARNING: Removing unreachable block (ram,0x00010026d874) */
/* WARNING: Removing unreachable block (ram,0x00010026d938) */
/* WARNING: Removing unreachable block (ram,0x00010026da28) */
/* WARNING: Removing unreachable block (ram,0x00010026daac) */
/* WARNING: Removing unreachable block (ram,0x00010026dab0) */
/* WARNING: Removing unreachable block (ram,0x00010026db3c) */
/* WARNING: Removing unreachable block (ram,0x00010026dac4) */
/* WARNING: Removing unreachable block (ram,0x00010026dad0) */
/* WARNING: Removing unreachable block (ram,0x00010026db40) */
/* WARNING: Removing unreachable block (ram,0x00010026dad4) */
/* WARNING: Removing unreachable block (ram,0x00010026db58) */
/* WARNING: Removing unreachable block (ram,0x00010026dae8) */
/* WARNING: Removing unreachable block (ram,0x00010026dba0) */
/* WARNING: Removing unreachable block (ram,0x00010026dc24) */
/* WARNING: Removing unreachable block (ram,0x00010026dc34) */
/* WARNING: Removing unreachable block (ram,0x00010026dc38) */
/* WARNING: Removing unreachable block (ram,0x00010026dafc) */
/* WARNING: Removing unreachable block (ram,0x00010026db10) */
/* WARNING: Removing unreachable block (ram,0x00010026db34) */
/* WARNING: Removing unreachable block (ram,0x00010026d878) */
/* WARNING: Removing unreachable block (ram,0x00010026d774) */

void FUN_10026d5ec(undefined8 param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  long lVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long unaff_x21;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 *local_c0 [2];
  long local_b0;
  undefined8 local_a8;
  long local_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined *local_80;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined1 local_68;
  undefined7 uStack_67;
  undefined1 local_51;
  
  lVar4 = 0;
  local_a8 = param_1;
  FUN_100236cb4();
  local_a0 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar11 = (long)local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar4 = 0;
  local_90 = lVar11;
  FUN_100237754();
  local_98 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar11 = lVar11 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100770dc0;
  FUN_1001be828();
  lVar12 = *(long *)(puVar5 + -8);
  local_80 = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  lVar10 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  FUN_10026ceb0();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  FUN_10026e57c();
  local_88 = lVar10;
  Swift::Decoder::_container();
  lVar9 = local_90;
  lVar4 = local_98;
  if (unaff_x21 == 0) {
    local_70 = 0;
    puVar7 = &local_70;
    puVar5 = local_80;
    local_c0[1] = (undefined8 *)(lVar10 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0));
    local_b0 = lVar6;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    lVar6 = local_b0;
    puVar3 = local_c0[1];
    puVar1 = (undefined8 *)((long)local_c0[1] + (long)*(int *)(local_b0 + 0x28));
    *puVar1 = puVar7;
    puVar1[1] = puVar5;
    local_70 = 1;
    puVar7 = &local_70;
    puVar5 = local_80;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    puVar1 = (undefined8 *)((long)puVar3 + (long)*(int *)(lVar6 + 0x2c));
    *puVar1 = puVar7;
    puVar1[1] = puVar5;
    local_51 = 2;
    FUN_1002378bc();
    puVar5 = &DAT_10071c318;
    Swift::KeyedDecodingContainer::_decode
              (&local_70,&DAT_10071c318,&local_51,local_80,&DAT_10071c318,puVar7);
    uVar2 = CONCAT71(uStack_67,local_68);
    *puVar3 = CONCAT71(uStack_6f,local_70);
    puVar3[1] = uVar2;
    local_51 = 3;
    FUN_10023aaec();
    puVar8 = &DAT_10071c778;
    Swift::KeyedDecodingContainer::_decode
              (&local_70,&DAT_10071c778,&local_51,local_80,&DAT_10071c778,puVar5);
    lVar6 = local_b0;
    puVar1 = (undefined8 *)((long)puVar3 + (long)*(int *)(local_b0 + 0x20));
    *puVar1 = CONCAT71(uStack_6f,local_70);
    puVar1[1] = CONCAT71(uStack_67,local_68);
    local_51 = 4;
    FUN_100236150();
    Swift::KeyedDecodingContainer::_decode
              (&local_70,&DAT_10071bd90,&local_51,local_80,&DAT_10071bd90,puVar8);
    puVar3[2] = CONCAT71(uStack_6f,local_70);
    local_70 = 5;
    puVar5 = &DAT_10076fc98;
    FUN_100002a04(&DAT_10076fc98,FUN_100237754,&TargetProtocolConformanceDescriptor_10062b59c);
    Swift::KeyedDecodingContainer::_decode(lVar11,lVar4,&local_70,local_80,lVar4,puVar5);
    FUN_100014e4c(lVar11,(long)puVar3 + (long)*(int *)(lVar6 + 0x1c),FUN_100237754);
    local_70 = 6;
    puVar5 = &DAT_10076fab8;
    FUN_100002a04(&DAT_10076fab8,FUN_100236cb4,&TargetProtocolConformanceDescriptor_10062b204);
    Swift::KeyedDecodingContainer::_decode(lVar9,local_a0,&local_70,local_80,local_a0,puVar5);
    FUN_100014e4c(lVar9,(long)puVar3 + (long)*(int *)(lVar6 + 0x18),FUN_100236cb4);
    local_51 = 7;
    FUN_1002368fc();
    Swift::KeyedDecodingContainer::_decodeIfPresent
              (&local_70,&DAT_10071bee0,&local_51,local_80,&DAT_10071bee0,lVar9);
    *(undefined1 *)((long)puVar3 + (long)*(int *)(lVar6 + 0x34)) = local_70;
    local_51 = 8;
    Swift::KeyedDecodingContainer::_decodeIfPresent
              (&local_70,&DAT_10071bee0,&local_51,local_80,&DAT_10071bee0,lVar9);
    *(undefined1 *)((long)puVar3 + (long)*(int *)(lVar6 + 0x38)) = local_70;
    local_51 = 9;
    Swift::KeyedDecodingContainer::_decodeIfPresent
              (&local_70,&DAT_10071bee0,&local_51,local_80,&DAT_10071bee0,lVar9);
    *(undefined1 *)((long)local_c0[1] + (long)*(int *)(local_b0 + 0x24)) = local_70;
    local_70 = 10;
    puVar7 = &local_70;
    puVar5 = local_80;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    puVar1 = (undefined8 *)((long)local_c0[1] + (long)*(int *)(local_b0 + 0x30));
    *puVar1 = puVar7;
    puVar1[1] = puVar5;
    local_51 = 0xb;
    FUN_10026e5fc();
    Swift::KeyedDecodingContainer::_decodeIfPresent
              (&local_70,&DAT_10071f220,&local_51,local_80,&DAT_10071f220,puVar7);
    (**(code **)(lVar12 + 8))(local_88,local_80);
    puVar3 = local_c0[1];
    puVar1 = (undefined8 *)((long)local_c0[1] + (long)*(int *)(local_b0 + 0x3c));
    *puVar1 = CONCAT71(uStack_6f,local_70);
    *(undefined1 *)(puVar1 + 1) = local_68;
    FUN_100009368(local_c0[1],local_a8,FUN_10026ceb0);
    FUN_100009f08(param_2);
    FUN_100014e90(puVar3,FUN_10026ceb0);
  }
  else {
    FUN_100009f08(param_2);
  }
  return;
}

