// rea decompile_all
// name: FUN_1003642f8
// address: 0x1003642f8
// body: available
// range: 0x1003642f8-0x100364453 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003642f8(Hasher param_1)

{
  Date DVar1;
  undefined *puVar2;
  long lVar3;
  undefined1 *puVar4;
  Hasher HVar5;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  undefined1 *puVar6;
  Hasher HVar7;
  long lVar8;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar8 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  puVar6 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100774500;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  HVar7.unknown = puVar6 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_100342818(param_1.unknown);
  lVar3 = 0;
  FUN_10036531c();
  FUN_10023643c(unaff_x20 + *(int *)(lVar3 + 0x14),HVar7.unknown,&DAT_100774500);
  HVar5.unknown = (undefined *)0x1;
  puVar4 = HVar7.unknown;
  (**(code **)(lVar8 + 0x30))(HVar7.unknown,1,DVar1.unknown);
  if ((int)puVar4 == 1) {
    Swift::Hasher::_combine(0,HVar5);
  }
  else {
    (**(code **)(lVar8 + 0x20))(puVar6,HVar7.unknown,DVar1.unknown);
    Swift::Hasher::_combine(1,HVar7);
    FUN_100002a04(&DAT_100774780,PTR_typeMetadataAccessor_1006fd878,
                  PTR_Foundation__Foundation__Date_>Swift__Hashable_1006fd890);
    Swift::Hashable::hash(param_1);
    (**(code **)(lVar8 + 8))(puVar6,DVar1.unknown);
  }
  return;
}

