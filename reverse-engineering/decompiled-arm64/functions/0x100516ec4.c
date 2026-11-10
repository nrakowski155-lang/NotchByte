// rea decompile_all
// name: FUN_100516ec4
// address: 0x100516ec4
// body: available
// range: 0x100516ec4-0x100516fdb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100516ec4(undefined8 param_1,ulong param_2)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  byte bVar4;
  State SVar5;
  ulong uVar6;
  Binding BVar7;
  undefined *puVar8;
  long unaff_x20;
  ulong uVar9;
  Binding local_80;
  ulong uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  
  lVar1 = unaff_x20 + _TtCV10CodeEditor27UXCodeTextViewRepresentable11Coordinator::parent;
  local_80.unknown = *(undefined **)(lVar1 + 0xd0);
  uStack_78 = *(undefined8 *)(lVar1 + 0xd8);
  SVar5.unfulfilled = 0x30;
  FUN_1001be828();
  SwiftUI::State::get_wrappedValue(SVar5);
  bVar4 = *(byte *)(local_60 + 0x10);
  _swift_release();
  if (((bVar4 & 1) == 0) && (uVar9 = *(ulong *)(lVar1 + 0x28), uVar9 != 0)) {
    puVar8 = *(undefined **)(lVar1 + 0x20);
    uVar2 = *(undefined8 *)(lVar1 + 0x30);
    uVar3 = *(undefined8 *)(lVar1 + 0x38);
    _swift_retain(puVar8);
    uVar6 = uVar9;
    _swift_retain();
    FUN_1005160d0();
    BVar7.unknown = &DAT_10077bdc0;
    local_80.unknown = puVar8;
    uStack_78 = uVar9;
    local_70 = uVar2;
    uStack_68 = uVar3;
    FUN_1001be828();
    SwiftUI::Binding::get_wrappedValue(BVar7);
    if (((local_60 ^ uVar6) >> 0xe != 0) || (0x3fff < (local_58 ^ param_2))) {
      local_80.unknown = puVar8;
      uStack_78 = uVar9;
      local_70 = uVar2;
      uStack_68 = uVar3;
      local_60 = uVar6;
      local_58 = param_2;
      SwiftUI::Binding::set_wrappedValue(&local_80,&local_60,BVar7.unknown);
    }
    _swift_release(uVar9);
    _swift_release(puVar8);
  }
  return;
}

