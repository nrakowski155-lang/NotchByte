// rea decompile_all
// name: FUN_1001597e8
// address: 0x1001597e8
// body: available
// range: 0x1001597e8-0x100159aa3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001001599c0) */
/* WARNING: Removing unreachable block (ram,0x000100159a54) */
/* WARNING: Removing unreachable block (ram,0x000100159958) */

void FUN_1001597e8(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  bool bVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  undefined1 *puVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar7;
  long unaff_x21;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined8 local_80;
  undefined *local_78;
  long local_68;
  undefined1 local_54;
  undefined1 local_53;
  undefined1 local_52;
  undefined1 local_51;
  
  lVar3 = 0;
  local_80 = param_1;
  FUN_100237754();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar10 = (long)&local_80 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar4 = &DAT_100769c68;
  FUN_1000025c4();
  lVar7 = *(long *)(puVar4 + -8);
  local_78 = puVar4;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  lVar9 = lVar10 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  lVar5 = 0;
  FUN_10015b408();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar8 = lVar9 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_68 = param_2;
  FUN_10003655c(param_2,*(undefined8 *)(param_2 + 0x18));
  FUN_10015bc84();
  Swift::Decoder::_container();
  if (unaff_x21 == 0) {
    local_51 = 0;
    bVar2 = Swift::KeyedDecodingContainer::_decode(&local_51,local_78);
    *(bool *)lVar8 = bVar2;
    local_52 = 1;
    puVar6 = &local_52;
    puVar4 = local_78;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    *(undefined1 **)(lVar8 + 8) = puVar6;
    *(undefined **)(lVar8 + 0x10) = puVar4;
    local_53 = 2;
    puVar6 = &local_53;
    puVar4 = local_78;
    Swift::KeyedDecodingContainer::_decodeIfPresent();
    *(undefined1 **)(lVar8 + 0x18) = puVar6;
    *(undefined **)(lVar8 + 0x20) = puVar4;
    local_54 = 3;
    puVar4 = &DAT_100769c78;
    FUN_100002a04(&DAT_100769c78,FUN_100237754,&TargetProtocolConformanceDescriptor_10062b59c);
    puVar1 = local_78;
    Swift::KeyedDecodingContainer::_decode(lVar10,lVar3,&local_54,local_78,lVar3,puVar4);
    (**(code **)(lVar7 + 8))(lVar9,puVar1);
    FUN_10015bcc4(lVar10,lVar8 + *(int *)(lVar5 + 0x1c));
    FUN_10015bd08(lVar8,local_80);
    FUN_100009f08(local_68);
    FUN_10015b484(lVar8);
  }
  else {
    FUN_100009f08(local_68);
  }
  return;
}

