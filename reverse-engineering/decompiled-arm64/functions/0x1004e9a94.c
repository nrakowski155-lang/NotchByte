// rea decompile_all
// name: FUN_1004e9a94
// address: 0x1004e9a94
// body: available
// range: 0x1004e9a94-0x1004e9c73 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x0001004e9bf8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined1  [16] FUN_1004e9a94(undefined8 param_1,code *param_2)

{
  byte bVar1;
  undefined1 auVar2 [16];
  String SVar3;
  undefined1 auVar4 [16];
  long lVar5;
  undefined *self;
  Calendar self_00;
  ID IVar6;
  void *pvVar7;
  __int64 _Var8;
  char *pcVar9;
  void *pvVar10;
  char *pcVar11;
  long extraout_x8;
  undefined1 *puVar12;
  void *pvVar13;
  String SVar14;
  undefined1 auVar15 [16];
  String SVar16;
  char *local_60;
  void *pvStack_58;
  
  lVar5 = 0;
  FUN_1004e9420();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar5 + -8) + 0x40));
  lVar5 = -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar12 = (undefined1 *)((long)&local_60 + lVar5);
  self = &_OBJC_CLASS___NSDateComponentsFormatter;
  _objc_allocWithZone();
  self_00.unknown = (undefined *)_objc_msgSend(self,"init");
  *puVar12 = 2;
  *(undefined8 *)((long)&pvStack_58 + lVar5) = 0;
  *(undefined2 *)(&stack0xffffffffffffffb0 + lVar5) = 0x201;
  *(undefined8 *)(&stack0xffffffffffffffb8 + lVar5) = 0;
  (&stack0xffffffffffffffc0)[lVar5] = 1;
  *(undefined8 *)(&stack0xffffffffffffffc8 + lVar5) = 0;
  (&stack0xffffffffffffffd0)[lVar5] = 1;
  *(undefined8 *)(&stack0xffffffffffffffd8 + lVar5) = 0;
  (&stack0xffffffffffffffe0)[lVar5] = 1;
  Foundation::Calendar::get_autoupdatingCurrent(self_00);
  if (param_2 != (code *)0x0) {
    (*param_2)(puVar12);
  }
  FUN_1004e9900(self_00.unknown);
  pcVar9 = "stringFromTimeInterval:";
  IVar6 = _objc_msgSend((ID)self_00.unknown,"stringFromTimeInterval:",param_1);
  if (IVar6 == 0) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = pcVar9;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = pcVar9;
    SVar14 = (String)(auVar2 << 0x40);
    pvVar13 = (void *)0xe000000000000000;
    bVar1 = (&stack0xffffffffffffffd0)[lVar5];
    SVar3 = (String)(auVar4 << 0x40);
  }
  else {
    SVar14 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    pvVar13 = SVar14.bridgeObject;
    bVar1 = (&stack0xffffffffffffffd0)[lVar5];
    SVar3 = SVar14;
  }
  if (((bVar1 & 1) == 0) &&
     (pcVar9 = SVar14.str, SVar3 = SVar14, ((&stack0xffffffffffffffca)[lVar5] & 1) != 0)) {
    pvVar7 = (void *)0x3a;
    pvVar10 = (void *)0xe100000000000000;
    FUN_1004e9c74(0x3a,0xe100000000000000,pcVar9,pvVar13);
    SVar3.bridgeObject = pvVar10;
    SVar3.str = pcVar9;
    if (((ulong)pvVar10 & 1) == 0) {
      pvVar10 = pvVar7;
      local_60 = pcVar9;
      pvStack_58 = pvVar13;
      FUN_1004e3b1c();
      pcVar11 = PTR___type_metadata_for_Swift_String_100701480;
      _Var8 = Swift::String::Index::_utf16Offset(pvVar10,pvVar7);
      SVar3.bridgeObject = pvVar7;
      if (_Var8 < 2) {
        local_60 = (char *)0x30;
        pvStack_58 = (void *)0xe100000000000000;
        SVar14.bridgeObject = pvVar13;
        SVar14.str = pcVar9;
        SVar16.bridgeObject = pvVar10;
        SVar16.str = pcVar11;
        Swift::String::append(SVar14,SVar16);
        _swift_bridgeObjectRelease(pvVar13);
        pvVar13 = pvStack_58;
        pcVar9 = local_60;
        goto LAB_1004e9c40;
      }
    }
  }
  pcVar9 = SVar3.str;
LAB_1004e9c40:
  FUN_100014e90(puVar12,FUN_1004e9420);
  auVar15._8_8_ = pvVar13;
  auVar15._0_8_ = pcVar9;
  return auVar15;
}

