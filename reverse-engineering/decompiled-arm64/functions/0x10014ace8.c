// rea decompile_all
// name: FUN_10014ace8
// address: 0x10014ace8
// body: available
// range: 0x10014ace8-0x10014aebf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10014ace8(Notification param_1)

{
  String *pSVar1;
  char *pcVar2;
  char *pcVar3;
  void *pvVar4;
  void *pvVar5;
  String SVar6;
  bool bVar7;
  void *pvVar8;
  ulong uVar9;
  char *pcVar10;
  Iterator IVar11;
  undefined *puVar12;
  void *pvVar13;
  char *pcVar14;
  long unaff_x20;
  ID IVar15;
  void *pvVar16;
  undefined8 uVar17;
  Character CVar18;
  Character CVar19;
  String SVar20;
  ID local_90;
  undefined8 uStack_88;
  String local_80;
  char *local_70;
  void *local_68;
  
  uVar9 = 0;
  Foundation::Notification::_get_object(param_1);
  if (local_68 == (void *)0x0) {
    FUN_10000e5e4(&local_80);
  }
  else {
    pvVar8 = (void *)0x0;
    FUN_1000424d8();
    pcVar14 = PTR___type_metadata_for_Any_1007028c8 + 8;
    _swift_dynamicCast(&local_90,&local_80,pcVar14,pvVar8,6);
    if ((uVar9 & 1) != 0) {
      pSVar1 = (String *)(unaff_x20 + _TtCV9NotchNook19FixedWidthTextField11Coordinator::parent);
      pcVar2 = pSVar1->str;
      pvVar4 = pSVar1->bridgeObject;
      SVar6 = *pSVar1;
      pcVar3 = pSVar1[1].str;
      pvVar5 = pSVar1[1].bridgeObject;
      pvVar16 = pSVar1[2].bridgeObject;
      _swift_retain(pcVar2);
      _swift_retain(pvVar4);
      _swift_bridgeObjectRetain(pvVar5);
      _swift_bridgeObjectRetain(pvVar16);
      _objc_msgSend(local_90,"stringValue");
      local_80 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      pvVar13 = local_80.bridgeObject;
      pcVar10 = (char *)0x0;
      local_90 = 0;
      uStack_88 = 0xe000000000000000;
      local_68 = (void *)((ulong)local_80.str & 0xffffffffffff);
      if (((ulong)pvVar13 & 0x2000000000000000) != 0) {
        local_68 = (void *)((ulong)pvVar13 >> 0x38 & 0xf);
      }
      local_70 = (char *)0x0;
      Swift::String::Iterator::_next((Iterator)0x0);
      if (pvVar13 == (void *)0x0) {
        IVar15 = 0;
        uVar17 = 0xe000000000000000;
      }
      else {
        do {
          IVar11._depth = (__int64)pvVar13;
          CVar18.bridgeObject = (void *)IVar11._depth;
          CVar18.str = pcVar10;
          pvVar13 = (void *)IVar11._depth;
          bVar7 = Swift::Character::get_isWhitespace(CVar18);
          if (!bVar7) {
            CVar19.bridgeObject = (void *)IVar11._depth;
            CVar19.str = pcVar10;
            SVar20.bridgeObject = pvVar8;
            SVar20.str = pcVar14;
            pvVar13 = (void *)IVar11._depth;
            Swift::String::append(CVar19,SVar20);
          }
          _swift_bridgeObjectRelease();
          Swift::String::Iterator::_next(IVar11);
          IVar15 = local_90;
          pcVar10 = (char *)IVar11._depth;
          uVar17 = uStack_88;
        } while (pvVar13 != (void *)0x0);
      }
      _swift_bridgeObjectRelease(local_80.bridgeObject);
      puVar12 = &DAT_100762058;
      local_90 = IVar15;
      uStack_88 = uVar17;
      local_80 = SVar6;
      local_70 = pcVar3;
      local_68 = pvVar5;
      FUN_1000025c4(&DAT_100762058);
      SwiftUI::Binding::set_wrappedValue((Binding *)&local_80,&local_90,puVar12);
      _swift_bridgeObjectRelease(pvVar16);
      _swift_bridgeObjectRelease(pvVar5);
      _swift_release(pvVar4);
      _swift_release(pcVar2);
    }
  }
  return;
}

