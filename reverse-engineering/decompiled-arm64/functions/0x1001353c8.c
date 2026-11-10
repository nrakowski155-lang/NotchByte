// rea decompile_all
// name: FUN_1001353c8
// address: 0x1001353c8
// body: available
// range: 0x1001353c8-0x1001355cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001353c8(undefined8 *param_1,_StringGuts param_2,char *param_3,void *param_4)

{
  String SVar1;
  undefined8 uVar2;
  State SVar3;
  OpenURLAction OVar4;
  undefined *puVar5;
  URL UVar6;
  undefined1 *puVar7;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined1 *puVar8;
  URL UVar9;
  OpenURLAction OVar10;
  long lVar11;
  long lVar12;
  String SVar13;
  String SVar14;
  String SVar15;
  undefined1 auStack_a0 [8];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  char *local_80;
  void *pvStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  OVar4 = SwiftUI::OpenURLAction::typeMetadataAccessor();
  lVar11 = *(long *)(OVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar11 + 0x40));
  puVar8 = auStack_a0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100765be0;
  FUN_1000025c4();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  OVar10.unknown = puVar8 + -(extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  UVar6 = Foundation::URL::typeMetadataAccessor();
  lVar12 = *(long *)(UVar6.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar12 + 0x40));
  UVar9.unknown = OVar10.unknown + -(extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  local_98 = 0;
  uStack_90 = 0xe000000000000000;
  Swift::_StringGuts::grow(0x41,param_2);
  local_70 = local_98;
  uStack_68 = uStack_90;
  SVar13.bridgeObject = (void *)0x80000001005a74a0;
  SVar13.str = (char *)0xd00000000000003f;
  SVar14.bridgeObject = param_4;
  SVar14.str = param_3;
  Swift::String::append(SVar13,SVar14);
  uStack_90 = param_1[1];
  local_98 = *param_1;
  local_88 = param_1[2];
  SVar3.unfulfilled = 0xd8;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar3);
  SVar1.bridgeObject = pvStack_78;
  SVar1.str = local_80;
  SVar15.bridgeObject = param_4;
  SVar15.str = param_3;
  Swift::String::append(SVar1,SVar15);
  _swift_bridgeObjectRelease(pvStack_78);
  uVar2 = uStack_68;
  Foundation::URL::_init();
  _swift_bridgeObjectRelease(uVar2);
  puVar7 = OVar10.unknown;
  (**(code **)(lVar12 + 0x30))(OVar10.unknown,1,UVar6.unknown);
  if ((int)puVar7 == 1) {
    FUN_100009a38(OVar10.unknown,&DAT_100765be0);
  }
  else {
    (**(code **)(lVar12 + 0x20))(UVar9.unknown,OVar10.unknown,UVar6.unknown);
    FUN_10013626c();
    FUN_100187748(puVar8);
    SwiftUI::OpenURLAction::callAsFunction(UVar9,OVar10);
    (**(code **)(lVar11 + 8))(puVar8,OVar4.unknown);
    (**(code **)(lVar12 + 8))(UVar9.unknown,UVar6.unknown);
  }
  return;
}

