// rea decompile_all
// name: FUN_100255590
// address: 0x100255590
// body: available
// range: 0x100255590-0x100255f9f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100255be4) */
/* WARNING: Removing unreachable block (ram,0x000100255c1c) */
/* WARNING: Removing unreachable block (ram,0x000100255f3c) */
/* WARNING: Removing unreachable block (ram,0x000100255c34) */
/* WARNING: Removing unreachable block (ram,0x000100255f54) */
/* WARNING: Removing unreachable block (ram,0x000100255a0c) */
/* WARNING: Removing unreachable block (ram,0x000100255a4c) */
/* WARNING: Removing unreachable block (ram,0x000100255a60) */
/* WARNING: Removing unreachable block (ram,0x000100255f08) */
/* WARNING: Removing unreachable block (ram,0x000100255940) */
/* WARNING: Removing unreachable block (ram,0x000100255e90) */
/* WARNING: Removing unreachable block (ram,0x000100255980) */
/* WARNING: Removing unreachable block (ram,0x000100255994) */
/* WARNING: Removing unreachable block (ram,0x000100255ec8) */
/* WARNING: Removing unreachable block (ram,0x000100255e9c) */
/* WARNING: Removing unreachable block (ram,0x000100255eb4) */
/* WARNING: Removing unreachable block (ram,0x000100255eb8) */
/* WARNING: Removing unreachable block (ram,0x000100255ad8) */
/* WARNING: Removing unreachable block (ram,0x000100255ee4) */
/* WARNING: Removing unreachable block (ram,0x000100255b18) */
/* WARNING: Removing unreachable block (ram,0x000100255ef0) */
/* WARNING: Removing unreachable block (ram,0x000100255b30) */
/* WARNING: Removing unreachable block (ram,0x000100255f28) */
/* WARNING: Removing unreachable block (ram,0x000100255cf4) */
/* WARNING: Removing unreachable block (ram,0x000100255f6c) */
/* WARNING: Removing unreachable block (ram,0x000100255d2c) */
/* WARNING: Removing unreachable block (ram,0x000100255d44) */
/* WARNING: Removing unreachable block (ram,0x000100255f78) */
/* WARNING: Removing unreachable block (ram,0x000100255f90) */
/* WARNING: Removing unreachable block (ram,0x000100255824) */
/* WARNING: Removing unreachable block (ram,0x000100255e08) */
/* WARNING: Removing unreachable block (ram,0x000100255874) */
/* WARNING: Removing unreachable block (ram,0x000100255e4c) */
/* WARNING: Removing unreachable block (ram,0x0001002558a0) */

undefined * FUN_100255590(long param_1)

{
  int iVar1;
  DecodingError DVar2;
  bool bVar3;
  undefined7 extraout_var;
  undefined *puVar5;
  undefined *puVar6;
  Context CVar7;
  long extraout_x8;
  long lVar8;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long extraout_x12_04;
  long unaff_x21;
  long lVar9;
  undefined *puVar10;
  long lVar11;
  long lVar12;
  undefined1 local_110 [16];
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  undefined1 *local_e0;
  long local_d8;
  long local_d0;
  long local_b8 [5];
  undefined1 auStack_90 [24];
  undefined8 local_78;
  long lVar4;
  
  DVar2 = Swift::DecodingError::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,DVar2.value);
  local_d0 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  local_e0 = local_110 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = (long)(local_110 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) - extraout_x12;
  local_d8 = lVar8;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar8 - extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = lVar8 - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar12 = lVar9 - extraout_x12_02;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar12 - extraout_x12_03;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar10 = (undefined *)(lVar11 - extraout_x12_04);
  FUN_10003655c(param_1,*(undefined8 *)(param_1 + 0x18));
  Swift::Decoder::_singleValueContainer();
  if (unaff_x21 == 0) {
    local_100 = lVar8;
    local_f8 = lVar9;
    local_f0 = lVar12;
    local_e8 = lVar11;
    FUN_10009c110(local_b8,auStack_90);
    FUN_10003655c(auStack_90,local_78);
    bVar3 = Swift::SingleValueDecodingContainer::decodeNil();
    if (bVar3) {
      FUN_100009f08(auStack_90);
      puVar10 = (undefined *)0xc000000000000000;
    }
    else {
      puVar10 = &DAT_10071e670;
      _swift_allocObject(&DAT_10071e670,0x11,7);
      FUN_10003655c(auStack_90,local_78);
      bVar3 = Swift::SingleValueDecodingContainer::_decode();
      FUN_100009f08(auStack_90);
      puVar10[0x10] = bVar3;
    }
LAB_100255dfc:
    FUN_100009f08(param_1);
  }
  else {
    local_b8[0] = unaff_x21;
    _swift_errorRetain(unaff_x21);
    puVar5 = &DAT_10076f9a8;
    FUN_1001be828(&DAT_10076f9a8);
    puVar6 = puVar10;
    _swift_dynamicCast(puVar10,local_b8,puVar5,lVar4,0);
    lVar8 = local_d0;
    if (((ulong)puVar6 & 1) != 0) {
      puVar5 = puVar10;
      (**(code **)(local_d0 + 0x58))(puVar10,lVar4);
      if ((int)puVar5 ==
          *(int *)
           PTR___enum_case_for_Swift_DecodingError_typeMismatch_Swift_DecodingError_Type___>__Any_Type_Swift_DecodingError_Context___>_Swift_DecodingError_100701f10
         ) {
        _swift_errorRelease(unaff_x21);
        (**(code **)(lVar8 + 0x60))(puVar10,lVar4);
        puVar5 = &DAT_10076f9b0;
        FUN_1001be828();
        iVar1 = *(int *)(puVar5 + 0x30);
        CVar7 = Swift::DecodingError::Context::typeMetadataAccessor();
        (**(code **)(*(long *)(CVar7.unknown + -8) + 8))(puVar10 + iVar1,CVar7.unknown);
        _swift_errorRelease(local_b8[0]);
        puVar10 = (undefined *)0xc000000000000000;
        goto LAB_100255dfc;
      }
      (**(code **)(lVar8 + 8))(puVar10,lVar4);
    }
    _swift_errorRelease(local_b8[0]);
    FUN_100009f08(param_1);
  }
  return puVar10;
}

