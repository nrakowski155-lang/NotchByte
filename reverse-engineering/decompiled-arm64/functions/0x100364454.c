// rea decompile_all
// name: FUN_100364454
// address: 0x100364454
// body: available
// range: 0x100364454-0x1003645bb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100364454(void)

{
  Date DVar1;
  undefined *puVar2;
  long lVar3;
  Hasher HVar4;
  Hasher HVar5;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  Hasher HVar6;
  long lVar7;
  undefined auStack_90 [8];
  undefined1 auStack_88 [72];
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar7 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  HVar4.unknown = auStack_90 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100774500;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  HVar6.unknown = HVar4.unknown + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  Swift::Hasher::init(0);
  FUN_100342818(auStack_88);
  lVar3 = 0;
  FUN_10036531c();
  FUN_10023643c(unaff_x20 + *(int *)(lVar3 + 0x14),HVar6.unknown,&DAT_100774500);
  HVar5.unknown = (undefined *)0x1;
  puVar2 = HVar6.unknown;
  (**(code **)(lVar7 + 0x30))(HVar6.unknown,1,DVar1.unknown);
  if ((int)puVar2 == 1) {
    HVar4.unknown = (undefined *)0x0;
    Swift::Hasher::_combine(0,HVar5);
  }
  else {
    (**(code **)(lVar7 + 0x20))(HVar4.unknown,HVar6.unknown,DVar1.unknown);
    Swift::Hasher::_combine(1,HVar6);
    FUN_100002a04(&DAT_100774780,PTR_typeMetadataAccessor_1006fd878,
                  PTR_Foundation__Foundation__Date_>Swift__Hashable_1006fd890);
    Swift::Hashable::hash((Hasher)auStack_88);
    (**(code **)(lVar7 + 8))(HVar4.unknown,DVar1.unknown);
  }
  Swift::Hasher::_finalize(HVar4);
  return;
}

