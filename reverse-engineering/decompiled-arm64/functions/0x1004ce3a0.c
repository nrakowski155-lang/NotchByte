// rea decompile_all
// name: FUN_1004ce3a0
// address: 0x1004ce3a0
// body: available
// range: 0x1004ce3a0-0x1004ce59f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

String FUN_1004ce3a0(Calendar param_1,long param_2)

{
  code *pcVar1;
  undefined *puVar2;
  long lVar3;
  Locale LVar4;
  undefined1 *puVar5;
  ID self;
  NSNumber *pNVar6;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  undefined1 *puVar7;
  ID IVar8;
  long lVar9;
  String SVar10;
  undefined1 auStack_70 [8];
  undefined *local_68;
  
  puVar2 = &DAT_10077a8b8;
  FUN_1001be828();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  puVar7 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  lVar3 = 0;
  FUN_1004cc158();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(lVar3 + -8) + 0x40));
  lVar3 = (long)puVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  LVar4 = Foundation::Locale::typeMetadataAccessor();
  lVar9 = *(long *)(LVar4.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar9 + 0x40));
  IVar8 = lVar3 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  puVar2 = param_1.unknown;
  (**(code **)(param_2 + 0x28))(param_1.unknown,param_2);
  (**(code **)(param_2 + 0xe0))(lVar3,param_1.unknown,param_2);
  Foundation::Calendar::_get_locale(param_1);
  puVar5 = puVar7;
  (**(code **)(lVar9 + 0x30))(puVar7,1,LVar4.unknown);
  if ((int)puVar5 != 1) {
    (**(code **)(lVar9 + 0x20))(IVar8,puVar7,LVar4.unknown);
    FUN_100014e90(lVar3,FUN_1004cc158);
    self = IVar8;
    FUN_1004d8ba4();
    (**(code **)(lVar9 + 8))(IVar8,LVar4.unknown);
    pNVar6 = (extension_Foundation)::__int64::_bridgeToObjectiveC();
    IVar8 = _objc_msgSend(self,"stringFromNumber:",pNVar6);
    if (IVar8 == 0) {
      local_68 = puVar2;
      SVar10 = Swift::CustomStringConvertible::get_description();
    }
    else {
      SVar10 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    }
    return SVar10;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1004ce5a0);
  (*pcVar1)();
}

