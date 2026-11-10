// rea decompile_all
// name: FUN_1000de05c
// address: 0x1000de05c
// body: available
// range: 0x1000de05c-0x1000de45f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1000de05c(undefined *param_1,undefined8 param_2,undefined8 param_3,void *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  Date DVar4;
  URL UVar5;
  URL UVar6;
  NSString *pNVar7;
  NSImage *nsImage;
  Image IVar8;
  __int64 _Var9;
  char *pcVar10;
  char *pcVar11;
  undefined *puVar12;
  undefined *puVar13;
  byte bVar14;
  void *pvVar15;
  char *pcVar16;
  void *pvVar17;
  void *pvVar18;
  long extraout_x8;
  long unaff_x20;
  long lVar19;
  String SVar20;
  String SVar21;
  String SVar22;
  String SVar24;
  String SVar25;
  undefined1 auStack_d0 [16];
  long alStack_c0 [2];
  byte abStack_b0 [16];
  char *local_a0;
  char *local_98;
  char *pcStack_90;
  undefined *local_88;
  long local_80;
  String SVar23;
  
  DVar4 = Foundation::Date::typeMetadataAccessor();
  lVar19 = *(long *)(DVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar19 + 0x40));
  lVar2 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar1 = (undefined8 *)(unaff_x20 + _TtC9NotchNook8TrayFile::_inode);
  *puVar1 = 0;
  *(undefined1 *)(puVar1 + 1) = 1;
  *(undefined8 *)(unaff_x20 + _TtC9NotchNook8TrayFile::_fileSystemSource) = 0;
  *(undefined4 *)(unaff_x20 + _TtC9NotchNook8TrayFile::_fileDescriptor) = 0xffffffff;
  Observation::ObservationRegistrar::init();
  lVar3 = _TtC9NotchNook8TrayFile::_url;
  UVar5 = Foundation::URL::typeMetadataAccessor();
  local_80 = *(long *)(UVar5.unknown + -8);
  (**(code **)(local_80 + 0x10))(unaff_x20 + lVar3,param_1,UVar5.unknown);
  IVar8.unknown = param_1;
  FUN_10008c8a4();
  if (IVar8.unknown == (undefined *)0x0) {
    UVar6.unknown =
         (undefined *)NSWorkspace::sharedWorkspace(&_OBJC_CLASS___NSWorkspace,"sharedWorkspace");
    SVar20 = Foundation::URL::get_path(UVar6);
    pNVar7 = (extension_Foundation)::Swift::String::_bridgeToObjectiveC();
    _swift_bridgeObjectRelease(SVar20.bridgeObject);
    nsImage = (NSImage *)NSWorkspace::iconForFile_((ID)UVar6.unknown,"iconForFile:",pNVar7);
    IVar8 = SwiftUI::Image::init(nsImage);
  }
  *(undefined **)(unaff_x20 + _TtC9NotchNook8TrayFile::image) = IVar8.unknown;
  Foundation::Date::init();
  UVar6.unknown = (undefined *)(unaff_x20 + _TtC9NotchNook8TrayFile::addedAt);
  (**(code **)(lVar19 + 0x20))(UVar6.unknown,(long)&local_a0 + lVar2,DVar4.unknown);
  SVar20 = Foundation::URL::get_lastPathComponent(UVar6);
  *(String *)(unaff_x20 + _TtC9NotchNook8TrayFile::_name) = SVar20;
  SVar20 = Foundation::URL::get_lastPathComponent((URL)SVar20.str);
  pvVar15 = SVar20.bridgeObject;
  _Var9 = Swift::String::get_count(SVar20);
  if (0x10 < _Var9) {
    _swift_bridgeObjectRetain(pvVar15);
    pcVar10 = (char *)0x6;
    SVar22 = SVar20;
    FUN_1000e02ac();
    pcVar16 = SVar22.bridgeObject;
    SVar22.bridgeObject = SVar22.str;
    pvVar17 = param_4;
    local_88 = UVar5.unknown;
    _swift_bridgeObjectRelease(pvVar15);
    _swift_bridgeObjectRetain(pvVar15);
    pcVar11 = (char *)0x7;
    FUN_1000e0334();
    local_a0 = SVar20.bridgeObject;
    local_98 = SVar20.str;
    pcStack_90 = pcVar11;
    _swift_bridgeObjectRelease(pvVar15);
    SVar22.str = pcVar10;
    pvVar18 = param_4;
    SVar20 = Swift::String::__fromSubstring(SVar22);
    UVar5.unknown = local_88;
    _swift_bridgeObjectRelease(param_4);
    SVar21.bridgeObject = (void *)0xe300000000000000;
    SVar21.str = (char *)0x2e2e2e;
    SVar24.bridgeObject = pvVar18;
    SVar24.str = pcVar16;
    Swift::String::append(SVar21,SVar24);
    SVar23.bridgeObject = local_98;
    SVar23.str = pcStack_90;
    pcVar10 = local_a0;
    pvVar18 = pvVar17;
    SVar22 = Swift::String::__fromSubstring(SVar23);
    SVar25.bridgeObject = pvVar18;
    SVar25.str = pcVar10;
    Swift::String::append(SVar22,SVar25);
    _swift_bridgeObjectRelease(pvVar15);
    _swift_bridgeObjectRelease(pvVar17);
    _swift_bridgeObjectRelease(SVar22.bridgeObject);
  }
  *(String *)(unaff_x20 + _TtC9NotchNook8TrayFile::_nameTruncated) = SVar20;
  UVar6.unknown = &DAT_10075ee30;
  FUN_1000025c4();
  _swift_initStaticObject();
  SVar20 = Foundation::URL::get_pathExtension(UVar6);
  SVar22 = Swift::String::lowercased(SVar20);
  pcVar10 = SVar22.str;
  _swift_bridgeObjectRelease(SVar20.bridgeObject);
  FUN_1001ac1c4(pcVar10,SVar22.bridgeObject,UVar6.unknown);
  _swift_bridgeObjectRelease(SVar22.bridgeObject);
  bVar14 = 7;
  _swift_arrayDestroy(UVar6.unknown + 0x20,7,PTR___type_metadata_for_Swift_String_100701480);
  *(byte *)(unaff_x20 + _TtC9NotchNook8TrayFile::isImage) = (byte)pcVar10 & 1;
  puVar12 = param_1;
  FUN_1000e03dc();
  puVar13 = &DAT_10061b278;
  _swift_getKeyPath(&DAT_10061b278);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  *(long *)((long)alStack_c0 + lVar2) = unaff_x20;
  *(undefined **)((long)alStack_c0 + lVar2 + 8) = puVar12;
  abStack_b0[lVar2] = bVar14 & 1;
  puVar12 = &DAT_10075e310;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffff88,puVar13,FUN_1000e087c,auStack_d0 + lVar2,
             PTR___type_metadata_for____1007028d0 + 8,puVar12);
  _swift_release(puVar13);
  FUN_1000df76c();
  (**(code **)(local_80 + 8))(param_1,UVar5.unknown);
  return;
}

