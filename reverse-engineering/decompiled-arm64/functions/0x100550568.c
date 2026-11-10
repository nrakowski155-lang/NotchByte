// rea decompile_all
// name: FUN_100550568
// address: 0x100550568
// body: available
// range: 0x100550568-0x100550873 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_100550568(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined *param_5)

{
  undefined *puVar1;
  void *pvVar2;
  undefined8 uVar3;
  bool bVar4;
  URL UVar5;
  NSString *pNVar6;
  ID IVar7;
  URL UVar8;
  char *pcVar9;
  long extraout_x8;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  ID unaff_x20;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  code *pcVar13;
  long lVar14;
  String SVar15;
  String SVar16;
  String SVar17;
  char acStack_c0 [8];
  undefined8 local_b8;
  char *local_b0;
  char *local_a8;
  void *local_a0;
  void *local_98;
  long local_90;
  String local_80;
  undefined8 local_70;
  undefined8 local_68;
  
  local_b8 = param_1;
  UVar5 = Foundation::URL::typeMetadataAccessor();
  lVar14 = *(long *)(UVar5.unknown + -8);
  UVar8 = UVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar14 + 0x40));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  pcVar12 = acStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0) + -extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  pcVar11 = pcVar12 + -extraout_x12_00;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  SVar15 = Foundation::URL::get_path(UVar8);
  pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
  _swift_bridgeObjectRelease(SVar15.bridgeObject);
  IVar7 = _objc_msgSend(unaff_x20,"fileExistsAtPath:");
  if ((IVar7 & 1) == 0) {
                    /* WARNING: Could not recover jumptable at 0x00010055081c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(lVar14 + 0x10))(local_b8,param_2,UVar5.unknown);
    return;
  }
  local_90 = lVar14;
  SVar15 = Foundation::URL::get_pathExtension((URL)0x0);
  local_98 = SVar15.bridgeObject;
  local_a8 = SVar15.str;
  UVar8 = Foundation::URL::deletingPathExtension((URL)local_a8);
  SVar15 = Foundation::URL::get_lastPathComponent(UVar8);
  local_b0 = SVar15.str;
  pcVar10 = (char *)0x1;
  do {
    local_a0 = SVar15.bridgeObject;
    Foundation::URL::deletingLastPathComponent((URL)SVar15.str);
    local_70 = 0x2d;
    local_68 = 0xe100000000000000;
    local_80.str = pcVar10;
    SVar15 = Swift::CustomStringConvertible::get_description();
    SVar17.bridgeObject = param_5;
    SVar17.str = (char *)pNVar6;
    Swift::String::append(SVar15,SVar17);
    _swift_bridgeObjectRelease(SVar15.bridgeObject);
    uVar3 = local_68;
    local_80.bridgeObject = local_a0;
    local_80.str = local_b0;
    _swift_bridgeObjectRetain();
    UVar8.unknown =
         PTR___protocol_witness_table_for_Swift_String___Swift_Sequence_in_Swift_1007014a0;
    puVar1 = PTR___type_metadata_for_Swift_String_100701480;
    param_5 = PTR___protocol_witness_table_for_Swift_String___Swift_Sequence_in_Swift_1007014a0;
    local_80 = Swift::String::_init
                         (&local_80,PTR___type_metadata_for_Swift_String_100701480,
                          PTR___protocol_witness_table_for_Swift_String___Swift_LosslessStringConvertible_in_Swift_1007014c8
                         );
    Swift::String::_append(&local_70,puVar1);
    _swift_bridgeObjectRelease(uVar3);
    pvVar2 = local_80.bridgeObject;
    Foundation::URL::appendingPathComponent(local_80,UVar8);
    _swift_bridgeObjectRelease(pvVar2);
    pcVar13 = *(code **)(local_90 + 8);
    (*pcVar13)(acStack_c0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),UVar5.unknown);
    SVar16.bridgeObject = local_98;
    SVar16.str = local_a8;
    Foundation::URL::appendingPathExtension(SVar16,UVar8);
    UVar8.unknown = pcVar12;
    (*pcVar13)(pcVar12,UVar5.unknown);
    SVar15 = Foundation::URL::get_path(UVar8);
    pNVar6 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(SVar15.bridgeObject);
    IVar7 = _objc_msgSend(unaff_x20,"fileExistsAtPath:");
    if ((IVar7 & 1) == 0) {
      (*pcVar13)((long)pcVar11 - extraout_x12_01,UVar5.unknown);
      _swift_bridgeObjectRelease(local_a0);
      _swift_bridgeObjectRelease(local_98);
      (**(code **)(local_90 + 0x20))(local_b8,pcVar11,UVar5.unknown);
      return;
    }
    pcVar9 = pcVar11;
    (*pcVar13)(pcVar11,UVar5.unknown);
    SVar15.bridgeObject = local_a0;
    SVar15.str = pcVar9;
    bVar4 = SCARRY8((long)pcVar10,1);
    pcVar10 = pcVar10 + 1;
  } while (!bVar4);
                    /* WARNING: Does not return */
  pcVar13 = (code *)SoftwareBreakpoint(1,0x1005507f0);
  (*pcVar13)();
}

