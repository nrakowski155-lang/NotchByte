// rea decompile_all
// name: FUN_10057a7e8
// address: 0x10057a7e8
// body: available
// range: 0x10057a7e8-0x10057ac0b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

ID FUN_10057a7e8(void)

{
  undefined8 *puVar1;
  byte *pbVar2;
  code *pcVar3;
  undefined1 uVar4;
  long lVar5;
  ulong *puVar6;
  undefined8 uVar7;
  ID IVar8;
  Binding BVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ID self;
  long unaff_x20;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 local_90 [3];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  lVar5 = 0;
  FUN_10057a084();
  self = *(ID *)(unaff_x20 + *(int *)(lVar5 + 0x28));
  puVar6 = (ulong *)_objc_msgSend(self,"documentView");
  if (puVar6 == (ulong *)0x0) {
LAB_10057a868:
    IVar8 = 0;
    FUN_10057d578();
    _swift_getObjCClassFromMetadata();
    _objc_allocWithZone();
    puVar6 = (ulong *)_objc_msgSend(IVar8,"init");
  }
  else {
    uVar7 = 0;
    FUN_10057d578(0);
    _swift_dynamicCastClass(puVar6,uVar7);
    if (puVar6 == (ulong *)0x0) goto LAB_10057a868;
  }
  local_78 = *(undefined8 *)(unaff_x20 + 0x10);
  uStack_68 = *(undefined8 *)(unaff_x20 + 0x20);
  local_70 = *(undefined8 *)(unaff_x20 + 0x18);
  BVar9.unknown = &DAT_1007820c0;
  FUN_1001be828();
  SwiftUI::Binding::get_wrappedValue(BVar9);
  (**(code **)((*(ulong *)PTR__swift_isaMask_100702b50 & *puVar6) + 0xf8))
            (local_90[0],unaff_x20 + *(int *)(lVar5 + 0x18));
  IVar8 = _objc_msgSend(self,"documentView");
  if (IVar8 == 0) {
LAB_10057a92c:
    IVar8 = 0;
    FUN_10057d578();
    _swift_getObjCClassFromMetadata();
    _objc_allocWithZone();
    IVar8 = _objc_msgSend(IVar8,"init");
  }
  else {
    uVar7 = 0;
    FUN_10057d578(0);
    _swift_dynamicCastClass(IVar8,uVar7);
    if (IVar8 == 0) goto LAB_10057a92c;
  }
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(lVar5 + 0x20));
  uVar13 = *puVar1;
  uVar4 = *(undefined1 *)(puVar1 + 1);
  FUN_10000a1a8(uVar13,uVar4);
  uVar7 = uVar13;
  FUN_100555834(uVar13,uVar4);
  FUN_10000a20c(uVar13,uVar4);
  pbVar2 = (byte *)(IVar8 + _TtC11RichTextKit12RichTextView::configuration);
  _swift_beginAccess(pbVar2,&local_78,1,0);
  *pbVar2 = (byte)uVar7 & 1;
  pbVar2[1] = (byte)((ulong)uVar7 >> 8) & 1;
  IVar8 = _objc_msgSend(self,"documentView");
  if (IVar8 == 0) {
LAB_10057a9fc:
    IVar8 = 0;
    FUN_10057d578();
    _swift_getObjCClassFromMetadata();
    _objc_allocWithZone();
    IVar8 = _objc_msgSend(IVar8,"init");
  }
  else {
    uVar7 = 0;
    FUN_10057d578(0);
    _swift_dynamicCastClass(IVar8,uVar7);
    if (IVar8 == 0) goto LAB_10057a9fc;
  }
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(lVar5 + 0x24));
  uVar7 = *puVar1;
  uVar13 = puVar1[1];
  uVar14 = puVar1[2];
  uVar4 = *(undefined1 *)(puVar1 + 3);
  FUN_10057ae44(uVar7,uVar13,uVar14,uVar4);
  uVar10 = uVar7;
  uVar11 = uVar13;
  uVar12 = uVar14;
  FUN_100555a24();
  FUN_10055608c(uVar7,uVar13,uVar14,uVar4);
  puVar1 = (undefined8 *)(IVar8 + _TtC11RichTextKit12RichTextView::theme);
  _swift_beginAccess(puVar1,local_90,1,0);
  *puVar1 = uVar10;
  puVar1[1] = uVar11;
  puVar1[2] = uVar12;
  FUN_10057baec(*puVar1,puVar1[1],puVar1[2]);
  pcVar3 = *(code **)(unaff_x20 + *(int *)(lVar5 + 0x1c));
  IVar8 = _objc_msgSend(self,"documentView");
  if (IVar8 != 0) {
    uVar7 = 0;
    FUN_10057d578(0);
    _swift_dynamicCastClass(IVar8,uVar7);
    if (IVar8 != 0) goto LAB_10057abd0;
  }
  IVar8 = 0;
  FUN_10057d578();
  _swift_getObjCClassFromMetadata();
  _objc_allocWithZone();
  _objc_msgSend(IVar8,"init");
LAB_10057abd0:
  (*pcVar3)();
  return self;
}

