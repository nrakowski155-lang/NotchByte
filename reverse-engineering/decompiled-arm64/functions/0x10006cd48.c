// rea decompile_all
// name: FUN_10006cd48
// address: 0x10006cd48
// body: available
// range: 0x10006cd48-0x10006ce7b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10006cd48(Hasher param_1)

{
  undefined8 *puVar1;
  bool bVar2;
  long lVar3;
  Hasher HVar4;
  long unaff_x20;
  void *pvVar5;
  char *pcVar6;
  double dVar7;
  double dVar8;
  String SVar9;
  String SVar10;
  
  Foundation::UUID::typeMetadataAccessor();
  FUN_100002a04(&DAT_100761a98,PTR_typeMetadataAccessor_1006fd8d0,
                PTR_Foundation__Foundation__UUID_>Swift__Hashable_1006fd8e0);
  Swift::Hashable::hash(param_1);
  lVar3 = 0;
  FUN_10006ca48();
  bVar2 = *(char *)(unaff_x20 + *(int *)(lVar3 + 0x14)) == '\0';
  HVar4.unknown = (char *)0x656d756c6f76;
  if (bVar2) {
    HVar4.unknown = (char *)0x656e746867697262;
  }
  pvVar5 = (void *)0xe600000000000000;
  if (bVar2) {
    pvVar5 = (void *)0xea00000000007373;
  }
  SVar9.bridgeObject = pvVar5;
  SVar9.str = HVar4.unknown;
  Swift::String::hash(param_1,SVar9);
  _swift_bridgeObjectRelease(pvVar5);
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(lVar3 + 0x18));
  pvVar5 = (void *)puVar1[1];
  if (pvVar5 == (void *)0x0) {
    Swift::Hasher::_combine(0,HVar4);
  }
  else {
    pcVar6 = (char *)*puVar1;
    Swift::Hasher::_combine(1,HVar4);
    _swift_bridgeObjectRetain(pvVar5);
    SVar10.bridgeObject = pvVar5;
    SVar10.str = pcVar6;
    Swift::String::hash(param_1,SVar10);
    _swift_bridgeObjectRelease(pvVar5);
    HVar4.unknown = pcVar6;
  }
  dVar7 = *(double *)(unaff_x20 + *(int *)(lVar3 + 0x1c));
  dVar8 = 0.0;
  if (dVar7 != 0.0) {
    dVar8 = dVar7;
  }
  Swift::Hasher::_combine((__uint64)dVar8,HVar4);
  return;
}

