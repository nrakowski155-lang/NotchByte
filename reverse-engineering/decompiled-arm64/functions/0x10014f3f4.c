// rea decompile_all
// name: FUN_10014f3f4
// address: 0x10014f3f4
// body: available
// range: 0x10014f3f4-0x10014f807 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x00010014f78c) */
/* WARNING: Removing unreachable block (ram,0x00010014f68c) */
/* WARNING: Removing unreachable block (ram,0x00010014f690) */
/* WARNING: Removing unreachable block (ram,0x00010014f694) */
/* WARNING: Removing unreachable block (ram,0x00010014f5c0) */

void FUN_10014f3f4(undefined8 param_1,long param_2)

{
  int iVar1;
  int iVar2;
  double dVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined *puVar6;
  long lVar7;
  long lVar8;
  URL UVar9;
  undefined1 *puVar10;
  undefined *puVar11;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar12;
  long unaff_x21;
  undefined1 *puVar13;
  double dVar14;
  double local_c0 [2];
  long local_b0;
  double local_a8 [2];
  long local_98;
  undefined8 local_90;
  undefined *local_88;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  undefined1 local_58;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  
  puVar6 = &DAT_100765be0;
  local_90 = param_1;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar6 + -8) + 0x40));
  lVar12 = (long)local_c0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar6 = &DAT_100769558;
  local_98 = lVar12;
  FUN_1000025c4();
  local_a8[1] = *(double *)(puVar6 + -8);
  local_88 = puVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)((long)local_a8[1] + 0x40));
  lVar12 = lVar12 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar7 = 0;
  FUN_10014eb74();
  lVar8 = lVar7;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar7 + -8) + 0x40));
  puVar13 = (undefined1 *)(lVar12 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  *puVar13 = 1;
  *(undefined8 *)(puVar13 + 8) = 0x4014000000000000;
  puVar13[0x10] = 0;
  *(double *)(puVar13 + 0x18) = 0.0;
  *(undefined8 *)(puVar13 + 0x20) = 0;
  iVar1 = *(int *)(lVar8 + 0x24);
  UVar9 = Foundation::URL::typeMetadataAccessor();
  local_a8[0] = (double)(long)iVar1;
  (**(code **)(*(long *)(UVar9.unknown + -8) + 0x38))(puVar13 + iVar1,1,1,UVar9.unknown);
  local_b0 = (long)*(int *)(lVar7 + 0x28);
  *(undefined8 *)(puVar13 + local_b0) = 0x3ff0000000000000;
  iVar1 = *(int *)(lVar7 + 0x2c);
  puVar13[iVar1] = 0;
  iVar2 = *(int *)(lVar7 + 0x30);
  puVar13[iVar2] = 3;
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  FUN_10014fe0c();
  Swift::Decoder::_container();
  puVar6 = local_88;
  uVar4 = local_90;
  lVar8 = local_98;
  dVar3 = local_a8[1];
  if (unaff_x21 == 0) {
    local_51 = 0;
    local_c0[0] = (double)(long)iVar2;
    local_c0[1] = (double)(long)iVar1;
    bVar5 = Swift::KeyedDecodingContainer::_decode(&local_51,local_88);
    *puVar13 = bVar5;
    local_52 = 1;
    puVar10 = &local_52;
    dVar14 = Swift::KeyedDecodingContainer::_decode(puVar10,puVar6);
    *(double *)(puVar13 + 8) = dVar14;
    local_54 = 2;
    FUN_10014fe4c();
    Swift::KeyedDecodingContainer::_decode
              (&local_53,&DAT_1007136d8,&local_54,puVar6,&DAT_1007136d8,puVar10);
    puVar13[0x10] = local_53;
    local_55 = 3;
    dVar14 = Swift::KeyedDecodingContainer::_decode(&local_55,puVar6);
    *(double *)(puVar13 + 0x18) = dVar14;
    local_56 = 4;
    dVar14 = Swift::KeyedDecodingContainer::_decode(&local_56,puVar6);
    *(double *)(puVar13 + 0x20) = dVar14;
    local_57 = 5;
    puVar11 = &DAT_100769570;
    FUN_100002a04(&DAT_100769570,PTR_typeMetadataAccessor_1006fd630,
                  PTR_Foundation__Foundation__URL_>Swift__Decodable_1006fd658);
    Swift::KeyedDecodingContainer::_decodeIfPresent
              (lVar8,UVar9.unknown,&local_57,puVar6,UVar9.unknown,puVar11);
    FUN_100083430(lVar8,puVar13 + (long)local_a8[0]);
    local_58 = 6;
    puVar10 = &local_58;
    dVar14 = Swift::KeyedDecodingContainer::_decode(puVar10,puVar6);
    *(double *)(puVar13 + local_b0) = dVar14;
    local_62 = 7;
    FUN_10014fe8c();
    puVar11 = &DAT_100712510;
    Swift::KeyedDecodingContainer::_decode
              (&local_61,&DAT_100712510,&local_62,puVar6,&DAT_100712510,puVar10);
    puVar13[(long)local_c0[1]] = local_61;
    local_64 = 8;
    FUN_10014fecc();
    Swift::KeyedDecodingContainer::_decode
              (&local_63,&DAT_100716a10,&local_64,puVar6,&DAT_100716a10,puVar11);
    (**(code **)((long)dVar3 + 8))(lVar12,puVar6);
    puVar13[(long)local_c0[0]] = local_63;
    FUN_1000372bc(puVar13,uVar4);
  }
  FUN_100009f08(param_2);
  FUN_10001d390(puVar13);
  return;
}

