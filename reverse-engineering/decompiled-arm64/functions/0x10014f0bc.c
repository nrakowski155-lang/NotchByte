// rea decompile_all
// name: FUN_10014f0bc
// address: 0x10014f0bc
// body: available
// range: 0x10014f0bc-0x10014f3f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10014f0bc(Hasher param_1,Hasher param_2)

{
  byte bVar1;
  URL UVar2;
  undefined *puVar3;
  long lVar4;
  Hasher HVar5;
  char *pcVar6;
  long extraout_x8;
  long extraout_x8_00;
  undefined1 *puVar7;
  undefined1 *puVar8;
  __uint8 *unaff_x20;
  void *pvVar9;
  undefined1 *puVar10;
  Hasher HVar11;
  long lVar12;
  double dVar13;
  String SVar14;
  String SVar15;
  String SVar16;
  
  UVar2 = Foundation::URL::typeMetadataAccessor();
  lVar12 = *(long *)(UVar2.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  puVar10 = &stack0xffffffffffffffa0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar3 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar3 + -8) + 0x40));
  HVar11.unknown = puVar10 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  Swift::Hasher::_combine(*unaff_x20,param_2);
  dVar13 = 0.0;
  if (*(double *)(unaff_x20 + 8) != 0.0) {
    dVar13 = *(double *)(unaff_x20 + 8);
  }
  Swift::Hasher::_combine((__uint64)dVar13,param_2);
  bVar1 = unaff_x20[0x10];
  puVar7 = (undefined1 *)0xef656c6372694367;
  HVar5.unknown = (char *)0x6e69746172626976;
  if (bVar1 != 2) {
    puVar7 = (undefined1 *)0xe300000000000000;
    HVar5.unknown = (char *)0x666967;
  }
  puVar8 = (undefined1 *)0x80000001005a1d00;
  pcVar6 = (char *)0xd000000000000011;
  if (bVar1 != 0) {
    puVar8 = &DAT_e500000000000000;
    pcVar6 = (char *)0x7365766177;
  }
  if (bVar1 < 2) {
    puVar7 = puVar8;
    HVar5.unknown = pcVar6;
  }
  SVar14.bridgeObject = puVar7;
  SVar14.str = HVar5.unknown;
  Swift::String::hash(param_1,SVar14);
  _swift_bridgeObjectRelease(puVar7);
  dVar13 = 0.0;
  if (*(double *)(unaff_x20 + 0x18) != 0.0) {
    dVar13 = *(double *)(unaff_x20 + 0x18);
  }
  Swift::Hasher::_combine((__uint64)dVar13,HVar5);
  dVar13 = 0.0;
  if (*(double *)(unaff_x20 + 0x20) != 0.0) {
    dVar13 = *(double *)(unaff_x20 + 0x20);
  }
  Swift::Hasher::_combine((__uint64)dVar13,HVar5);
  lVar4 = 0;
  FUN_10014eb74();
  FUN_10008d320(unaff_x20 + *(int *)(lVar4 + 0x24),HVar11.unknown);
  HVar5.unknown = (undefined *)0x1;
  puVar7 = HVar11.unknown;
  (**(code **)(lVar12 + 0x30))(HVar11.unknown,1,UVar2.unknown);
  if ((int)puVar7 == 1) {
    Swift::Hasher::_combine(0,HVar5);
    UVar2.unknown = HVar5.unknown;
  }
  else {
    (**(code **)(lVar12 + 0x20))(puVar10,HVar11.unknown,UVar2.unknown);
    Swift::Hasher::_combine(1,HVar11);
    FUN_100002a04(&DAT_100769550,PTR_typeMetadataAccessor_1006fd630,
                  PTR_Foundation__Foundation__URL_>Swift__Hashable_1006fd648);
    Swift::Hashable::hash(param_1);
    (**(code **)(lVar12 + 8))(puVar10);
  }
  dVar13 = 0.0;
  if (*(double *)(unaff_x20 + *(int *)(lVar4 + 0x28)) != 0.0) {
    dVar13 = *(double *)(unaff_x20 + *(int *)(lVar4 + 0x28));
  }
  Swift::Hasher::_combine((__uint64)dVar13,(Hasher)UVar2.unknown);
  pcVar6 = (char *)0x6c6f707265746e49;
  if (unaff_x20[*(int *)(lVar4 + 0x2c)] == 0) {
    pcVar6 = (char *)0x65702d6c65786950;
  }
  pvVar9 = (void *)0xec00000064657461;
  if (unaff_x20[*(int *)(lVar4 + 0x2c)] == 0) {
    pvVar9 = (void *)0xed00007463656672;
  }
  SVar15.bridgeObject = pvVar9;
  SVar15.str = pcVar6;
  Swift::String::hash(param_1,SVar15);
  _swift_bridgeObjectRelease(pvVar9);
  bVar1 = unaff_x20[*(int *)(lVar4 + 0x30)];
  if (bVar1 < 2) {
    pvVar9 = (void *)0xe600000000000000;
    if (bVar1 == 0) {
      pcVar6 = (char *)0x7265746e7567;
    }
    else {
      pcVar6 = (char *)0x79706f6f6e73;
    }
  }
  else if (bVar1 == 2) {
    pvVar9 = (void *)0xe400000000000000;
    pcVar6 = (char *)0x6173696c;
  }
  else {
    pvVar9 = (void *)0xe700000000000000;
    pcVar6 = (char *)0x6c65616863696d;
  }
  SVar16.bridgeObject = pvVar9;
  SVar16.str = pcVar6;
  Swift::String::hash(param_1,SVar16);
  _swift_bridgeObjectRelease(pvVar9);
  return;
}

