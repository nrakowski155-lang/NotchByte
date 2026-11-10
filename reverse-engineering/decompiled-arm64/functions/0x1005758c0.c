// rea decompile_all
// name: FUN_1005758c0
// address: 0x1005758c0
// body: available
// range: 0x1005758c0-0x100575b17 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_1005758c0(undefined8 *param_1,undefined8 param_2,undefined8 param_3,ulong *param_4,
                  ulong param_5)

{
  bool bVar1;
  NSColor *this;
  NSColor *pNVar2;
  undefined *puVar3;
  undefined *puVar4;
  NSObject *pNVar5;
  code *pcVar6;
  ulong uVar7;
  undefined *puVar8;
  ulong uVar9;
  Color CVar10;
  ulong local_70;
  NSColor *pNStack_68;
  undefined8 local_60;
  undefined1 local_58;
  
  CVar10.unknown = (undefined *)*param_1;
  this = (NSColor *)0x0;
  FUN_1005472d0();
  _swift_retain();
  pNVar2 = (extension_SwiftUI)::__C::NSColor::__allocating_init(this,CVar10);
  puVar3 = &DAT_10067fda0;
  _swift_getKeyPath();
  puVar4 = &DAT_10067fdc8;
  _swift_getKeyPath(&DAT_10067fdc8);
  puVar8 = puVar3;
  Combine::Published::_get_subscript(&local_70,param_4,puVar3,puVar4);
  _swift_release(puVar3);
  _swift_release(puVar4);
  if (*(long *)(local_70 + 0x10) != 0) {
    _swift_bridgeObjectRetain(local_70);
    uVar7 = param_5;
    FUN_10053d1e4();
    if (((ulong)puVar8 & 1) != 0) {
      pNVar5 = *(NSObject **)(*(long *)(local_70 + 0x38) + uVar7 * 8);
      _swift_bridgeObjectRelease_n(local_70,2);
      bVar1 = (extension_ObjectiveC)::__C::NSObject::___infix(pNVar5,(NSObject *)pNVar2);
      if (bVar1) {
        return;
      }
      goto LAB_1005759ec;
    }
    _swift_bridgeObjectRelease(local_70);
  }
  _swift_bridgeObjectRelease(local_70);
LAB_1005759ec:
  local_70 = param_5 & 0xff;
  local_60 = 0;
  local_58 = 0x60;
  pNStack_68 = pNVar2;
  Combine::PassthroughSubject::send
            (*(PassthroughSubject **)
              ((long)param_4 + _TtC11RichTextKit15RichTextContext::actionPublisher),&local_70);
  puVar3 = &DAT_10067fda0;
  _swift_getKeyPath(&DAT_10067fda0);
  puVar4 = &DAT_10067fdc8;
  _swift_getKeyPath(&DAT_10067fdc8);
  pcVar6 = (code *)&local_70;
  Combine::Published::_modify_subscript();
  uVar7 = *param_4;
  _swift_isUniquelyReferenced_nonNull_native();
  uVar9 = *param_4;
  FUN_10054712c();
  if ((uVar7 & 1) == 0) {
    FUN_100546ef4();
  }
  else {
    *(NSColor **)(*(long *)(uVar9 + 0x38) + param_5 * 8) = pNVar2;
  }
  *param_4 = uVar9;
  (*pcVar6)(&local_70,0);
  _swift_release(puVar3);
  _swift_release(puVar4);
  return;
}

