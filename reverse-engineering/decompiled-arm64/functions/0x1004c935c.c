// rea decompile_all
// name: FUN_1004c935c
// address: 0x1004c935c
// body: available
// range: 0x1004c935c-0x1004c964b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001004c95c8) */
/* WARNING: Removing unreachable block (ram,0x0001004c9520) */

void FUN_1004c935c(undefined8 param_1,long param_2)

{
  long lVar1;
  long lVar2;
  undefined *puVar3;
  long lVar4;
  undefined *puVar5;
  long lVar6;
  long extraout_x8;
  long extraout_x8_00;
  long lVar7;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar8;
  long unaff_x21;
  long lVar9;
  long alStack_b0 [4];
  long local_90;
  long local_88;
  long local_80;
  undefined *local_78;
  long local_70;
  undefined *local_68;
  undefined1 local_52;
  undefined1 local_51;
  
  lVar4 = 0;
  alStack_b0[3] = param_1;
  FUN_1004cc158();
  local_80 = lVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar4 + -8) + 0x40));
  lVar7 = (long)alStack_b0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_88 = lVar7;
  local_78 = (undefined *)Foundation::Date::typeMetadataAccessor();
  local_90 = *(long *)(local_78 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_90 + 0x40));
  lVar7 = lVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_10077a918;
  local_70 = lVar7;
  FUN_1001be828();
  lVar8 = *(long *)(puVar5 + -8);
  local_68 = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar7 = lVar7 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  lVar6 = 0;
  FUN_1004c74cc();
  lVar4 = lVar6;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar6 + -8) + 0x40));
  lVar9 = lVar7 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  *(undefined8 *)(lVar9 + *(int *)(lVar4 + 0x18)) = 0;
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  FUN_1004c9ac0();
  Swift::Decoder::_container();
  lVar2 = local_80;
  lVar1 = local_88;
  lVar4 = local_90;
  if (unaff_x21 == 0) {
    local_51 = 0;
    puVar5 = &DAT_10077a920;
    alStack_b0[1] = param_2;
    alStack_b0[2] = lVar8;
    FUN_100002a04(&DAT_10077a920,PTR_typeMetadataAccessor_1006fd878,
                  PTR_Foundation__Foundation__Date_>Swift__Decodable_1006fd8a8);
    puVar3 = local_78;
    Swift::KeyedDecodingContainer::_decode(local_70,local_78,&local_51,local_68,local_78,puVar5);
    (**(code **)(lVar4 + 0x20))(lVar9,local_70,puVar3);
    local_52 = 1;
    puVar5 = &DAT_10077a928;
    FUN_100002a04(&DAT_10077a928,FUN_1004cc158,&TargetProtocolConformanceDescriptor_100679454);
    Swift::KeyedDecodingContainer::_decode(lVar1,lVar2,&local_52,local_68,lVar2,puVar5);
    (**(code **)(alStack_b0[2] + 8))(lVar7,local_68);
    FUN_1004c7504(lVar1,lVar9 + *(int *)(lVar6 + 0x14));
    FUN_100009368(lVar9,alStack_b0[3],FUN_1004c74cc);
    FUN_100009f08(alStack_b0[1]);
    FUN_100014e90(lVar9,FUN_1004c74cc);
  }
  else {
    FUN_100009f08(param_2);
  }
  return;
}

