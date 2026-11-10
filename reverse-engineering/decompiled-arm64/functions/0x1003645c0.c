// rea decompile_all
// name: FUN_1003645c0
// address: 0x1003645c0
// body: available
// range: 0x1003645c0-0x100364717 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003645c0(Hasher param_1,long param_2)

{
  Date DVar1;
  undefined *puVar2;
  undefined1 *puVar3;
  Hasher HVar4;
  long extraout_x8;
  long extraout_x8_00;
  long unaff_x20;
  undefined1 *puVar5;
  Hasher HVar6;
  long lVar7;
  
  DVar1 = Foundation::Date::typeMetadataAccessor();
  lVar7 = *(long *)(DVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar7 + 0x40));
  puVar5 = &stack0xffffffffffffffb0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar2 = &DAT_100774500;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  HVar6.unknown = puVar5 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  FUN_100342818(param_1.unknown);
  FUN_10023643c(unaff_x20 + *(int *)(param_2 + 0x14),HVar6.unknown,&DAT_100774500);
  HVar4.unknown = (undefined *)0x1;
  puVar3 = HVar6.unknown;
  (**(code **)(lVar7 + 0x30))(HVar6.unknown,1,DVar1.unknown);
  if ((int)puVar3 == 1) {
    Swift::Hasher::_combine(0,HVar4);
  }
  else {
    (**(code **)(lVar7 + 0x20))(puVar5,HVar6.unknown,DVar1.unknown);
    Swift::Hasher::_combine(1,HVar6);
    FUN_100002a04(&DAT_100774780,PTR_typeMetadataAccessor_1006fd878,
                  PTR_Foundation__Foundation__Date_>Swift__Hashable_1006fd890);
    Swift::Hashable::hash(param_1);
    (**(code **)(lVar7 + 8))(puVar5,DVar1.unknown);
  }
  return;
}

