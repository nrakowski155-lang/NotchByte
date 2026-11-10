// rea decompile_all
// name: FUN_1001a2770
// address: 0x1001a2770
// body: available
// range: 0x1001a2770-0x1001a2ba3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001001a2904) */
/* WARNING: Removing unreachable block (ram,0x0001001a2908) */

void FUN_1001a2770(long param_1,long param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  bool bVar6;
  bool bVar7;
  undefined *puVar8;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined7 extraout_var_01;
  undefined8 uVar10;
  undefined *puVar11;
  undefined7 extraout_var_02;
  undefined7 extraout_var_03;
  undefined7 extraout_var_04;
  undefined7 extraout_var_05;
  undefined8 uVar12;
  long extraout_x8;
  long unaff_x21;
  long lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auStack_c0 [4];
  uint local_bc;
  uint local_b8;
  uint local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_9c;
  byte local_98;
  undefined7 uStack_97;
  undefined8 uStack_90;
  undefined1 local_81;
  ulong uVar9;
  undefined7 extraout_var_06;
  
  puVar8 = &DAT_10076b7a8;
  FUN_1000025c4();
  lVar13 = *(long *)(puVar8 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar13 + 0x40));
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  FUN_1001a2ba4();
  Swift::Decoder::_container();
  if (unaff_x21 == 0) {
    local_98 = 0;
    bVar6 = Swift::KeyedDecodingContainer::_decode(&local_98,puVar8);
    uVar9 = (ulong)bVar6;
    local_81 = 1;
    FUN_1001a2be4();
    Swift::KeyedDecodingContainer::_decode
              (&local_98,&DAT_100714e58,&local_81,puVar8,&DAT_100714e58,uVar9);
    bVar5 = local_98;
    local_98 = 2;
    bVar7 = Swift::KeyedDecodingContainer::_decode(&local_98,puVar8);
    local_9c = (uint)CONCAT71(extraout_var,bVar7);
    local_98 = 3;
    dVar14 = Swift::KeyedDecodingContainer::_decode(&local_98,puVar8);
    local_98 = 4;
    dVar15 = Swift::KeyedDecodingContainer::_decode(&local_98,puVar8);
    local_98 = 5;
    bVar7 = Swift::KeyedDecodingContainer::_decode(&local_98,puVar8);
    local_a0 = (uint)CONCAT71(extraout_var_00,bVar7);
    local_98 = 6;
    bVar7 = Swift::KeyedDecodingContainer::_decode(&local_98,puVar8);
    local_a4 = (uint)CONCAT71(extraout_var_01,bVar7);
    uVar10 = 0;
    FUN_100002820(0);
    local_81 = 7;
    puVar11 = &DAT_10076b7c0;
    FUN_1001a2ca4(&DAT_10076b7c0,PTR_CoreGraphics____C__CGSize_>Swift__Decodable_100703170);
    Swift::KeyedDecodingContainer::_decode(&local_98,uVar10,&local_81,puVar8,uVar10,puVar11);
    uVar10 = CONCAT71(uStack_97,local_98);
    local_98 = 8;
    dVar16 = Swift::KeyedDecodingContainer::_decode(&local_98,puVar8);
    local_98 = 9;
    bVar7 = Swift::KeyedDecodingContainer::_decode(&local_98,puVar8);
    local_a8 = (uint)CONCAT71(extraout_var_02,bVar7);
    local_98 = 10;
    bVar7 = Swift::KeyedDecodingContainer::_decode(&local_98,puVar8);
    local_ac = (uint)CONCAT71(extraout_var_03,bVar7);
    local_98 = 0xb;
    bVar7 = Swift::KeyedDecodingContainer::_decode(&local_98,puVar8);
    local_b0 = (uint)CONCAT71(extraout_var_04,bVar7);
    local_98 = 0xc;
    bVar7 = Swift::KeyedDecodingContainer::_decode(&local_98,puVar8);
    local_b4 = (uint)CONCAT71(extraout_var_05,bVar7);
    local_98 = 0xd;
    bVar7 = Swift::KeyedDecodingContainer::_decode(&local_98,puVar8);
    uVar12 = CONCAT71(extraout_var_06,bVar7);
    local_b8 = (uint)uVar12;
    local_81 = 0xe;
    FUN_1001a2c24();
    Swift::KeyedDecodingContainer::_decode
              (&local_98,&DAT_10070f2f0,&local_81,puVar8,&DAT_10070f2f0,uVar12);
    (**(code **)(lVar13 + 8))(auStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),puVar8);
    local_bc = (uint)local_98;
    bVar1 = (byte)local_9c;
    bVar2 = (byte)local_a0;
    bVar3 = (byte)local_a4;
    bVar4 = (byte)local_a8;
    local_9c = local_ac & 1;
    local_a0 = local_b0 & 1;
    local_a4 = local_b4 & 1;
    local_a8 = local_b8 & 1;
    FUN_100009f08(param_2);
    *(bool *)param_1 = bVar6;
    *(byte *)(param_1 + 1) = bVar5;
    *(byte *)(param_1 + 2) = bVar1 & 1;
    *(double *)(param_1 + 8) = dVar14;
    *(double *)(param_1 + 0x10) = dVar15;
    *(byte *)(param_1 + 0x18) = bVar2 & 1;
    *(byte *)(param_1 + 0x19) = bVar3 & 1;
    *(undefined8 *)(param_1 + 0x20) = uVar10;
    *(undefined8 *)(param_1 + 0x28) = uStack_90;
    *(double *)(param_1 + 0x30) = dVar16;
    *(byte *)(param_1 + 0x38) = bVar4 & 1;
    *(char *)(param_1 + 0x39) = (char)local_9c;
    *(char *)(param_1 + 0x3a) = (char)local_a0;
    *(char *)(param_1 + 0x3b) = (char)local_a4;
    *(char *)(param_1 + 0x3c) = (char)local_a8;
    *(char *)(param_1 + 0x3d) = (char)local_bc;
  }
  else {
    FUN_100009f08(param_2);
  }
  return;
}

