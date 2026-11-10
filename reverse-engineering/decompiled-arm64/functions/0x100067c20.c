// rea decompile_all
// name: FUN_100067c20
// address: 0x100067c20
// body: available
// range: 0x100067c20-0x100067e93 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

void FUN_100067c20(void)

{
  _CocoaArrayWrapper _Var1;
  undefined8 uVar2;
  _ArrayBuffer _Var3;
  code *pcVar4;
  State SVar5;
  ulong uVar6;
  undefined *puVar7;
  undefined *puVar8;
  _ArrayBuffer _Var9;
  long unaff_x20;
  ulong uVar10;
  ulong uVar11;
  String SVar12;
  undefined *local_90;
  undefined8 uStack_88;
  _ArrayBuffer local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  uStack_68 = *(undefined8 *)(unaff_x20 + 0x28);
  local_70 = *(undefined8 *)(unaff_x20 + 0x20);
  uStack_88 = *(undefined8 *)(unaff_x20 + 0x28);
  local_90 = *(undefined **)(unaff_x20 + 0x20);
  SVar5.unfulfilled = 0x98;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar5);
  if ((ulong)local_78.unknown >> 0x3e == 0) {
    uVar10 = *(ulong *)(((ulong)local_78.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = local_78.unknown & 0xffffffffffffff8;
    if ((long)local_78.unknown < 0) {
      _Var1.unknown = local_78.unknown;
    }
    uVar10 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (uVar10 == 0) {
    _swift_bridgeObjectRelease(local_78.unknown);
    puVar8 = PTR___swiftEmptyArrayStorage_1007028e8;
  }
  else {
    local_90 = PTR___swiftEmptyArrayStorage_1007028e8;
    FUN_1001b44d8(0,uVar10 & ((long)uVar10 >> 0x3f ^ 0xffffffffffffffffU),0);
    if ((long)uVar10 < 0) {
                    /* WARNING: Does not return */
      pcVar4 = (code *)SoftwareBreakpoint(1,0x100067e94);
      (*pcVar4)();
    }
    uVar11 = 0;
    do {
      puVar8 = local_90;
      if (((ulong)local_78.unknown & 0xc000000000000001) == 0) {
        uVar6 = *(ulong *)(local_78.unknown + uVar11 * 8 + 0x20);
      }
      else {
        uVar6 = uVar11;
        Swift::_ArrayBuffer::__getElementSlowPath(uVar11,local_78);
      }
      _objc_msgSend(uVar6,"calendarIdentifier");
      SVar12 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
      uVar6 = *(ulong *)(puVar8 + 0x10);
      local_90 = puVar8;
      if (*(ulong *)(puVar8 + 0x18) >> 1 <= uVar6) {
        FUN_1001b44d8(1 < *(ulong *)(puVar8 + 0x18),uVar6 + 1,1);
      }
      puVar8 = local_90;
      uVar11 = uVar11 + 1;
      *(ulong *)(local_90 + 0x10) = uVar6 + 1;
      *(String *)(local_90 + uVar6 * 0x10 + 0x20) = SVar12;
    } while (uVar10 != uVar11);
    _swift_bridgeObjectRelease(local_78.unknown);
  }
  puVar7 = puVar8;
  FUN_10016cdbc();
  _swift_bridgeObjectRelease(puVar8);
  uStack_88 = *(undefined8 *)(unaff_x20 + 0x38);
  local_90 = *(undefined **)(unaff_x20 + 0x30);
  puVar8 = &DAT_1007617a8;
  local_78.unknown = puVar7;
  FUN_1000025c4(&DAT_1007617a8);
  SwiftUI::State::set_wrappedValue((State *)&local_90,&local_78,puVar8);
  uStack_88 = uStack_68;
  local_90 = (undefined *)local_70;
  SwiftUI::State::get_wrappedValue(SVar5);
  _Var3.unknown = local_78.unknown;
  FUN_10006a3cc(unaff_x20);
  _Var9.unknown = _Var3.unknown;
  FUN_100069e20(_Var3.unknown,unaff_x20);
  FUN_10006a88c(unaff_x20);
  _swift_bridgeObjectRelease(_Var3.unknown);
  if (DAT_100759d18 != -1) {
    _swift_once(&DAT_100759d18,FUN_1001acd3c);
  }
  uVar2 = DAT_100782d20;
  _swift_retain(DAT_100782d20);
  FUN_1001af4bc(_Var9.unknown);
  _swift_bridgeObjectRelease(_Var9.unknown);
  _swift_release(uVar2);
  return;
}

