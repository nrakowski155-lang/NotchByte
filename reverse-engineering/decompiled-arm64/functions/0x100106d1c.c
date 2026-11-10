// rea decompile_all
// name: FUN_100106d1c
// address: 0x100106d1c
// body: available
// range: 0x100106d1c-0x100106edb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100106d1c(undefined8 *param_1,Alignment param_2,_ArrayBuffer param_3)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  long lVar3;
  Alignment AVar4;
  ulong uVar5;
  ulong uVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 local_d0;
  undefined1 local_c8;
  undefined8 local_c0;
  undefined1 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  byte local_98;
  undefined8 local_90;
  byte local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  if (((ulong)param_3.unknown & 0xc000000000000001) == 0) {
    if (*(long *)(((ulong)param_3.unknown & 0xffffffffffffff8) + 0x10) == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100106ed8);
      (*pcVar2)();
    }
    puVar7 = *(undefined **)(param_3.unknown + 0x20);
    AVar4.unknown = puVar7;
    _swift_retain();
  }
  else {
    AVar4.unknown = (undefined *)0x0;
    Swift::_ArrayBuffer::__getElementSlowPath(0,param_3);
    puVar7 = AVar4.unknown;
  }
  SwiftUI::Alignment::get_center(AVar4);
  SwiftUI::_FrameLayout::_init(param_2);
  if ((ulong)param_3.unknown >> 0x3e == 0) {
    lVar3 = *(long *)(((ulong)param_3.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = param_3.unknown & 0xffffffffffffff8;
    if ((long)param_3.unknown < 0) {
      _Var1.unknown = param_3.unknown;
    }
    lVar3 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (lVar3 < 2) {
    puVar8 = (undefined *)0x0;
    local_a0 = 0;
    uVar5 = 0;
    local_90 = 0;
    uVar6 = 0;
    local_80 = 0;
    uStack_78 = 0;
  }
  else {
    if (((ulong)param_3.unknown & 0xc000000000000001) == 0) {
      if (*(ulong *)(((ulong)param_3.unknown & 0xffffffffffffff8) + 0x10) < 2) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x100106edc);
        (*pcVar2)();
      }
      puVar8 = *(undefined **)(param_3.unknown + 0x28);
      AVar4.unknown = puVar8;
      _swift_retain();
    }
    else {
      AVar4.unknown = (undefined *)0x1;
      Swift::_ArrayBuffer::__getElementSlowPath(1,param_3);
      puVar8 = AVar4.unknown;
    }
    SwiftUI::Alignment::get_center(AVar4);
    SwiftUI::_FrameLayout::_init(param_2);
    uVar5 = (ulong)local_98;
    uVar6 = (ulong)local_88;
  }
  *param_1 = puVar7;
  param_1[1] = local_d0;
  *(undefined1 *)(param_1 + 2) = local_c8;
  param_1[3] = local_c0;
  *(undefined1 *)(param_1 + 4) = local_b8;
  param_1[6] = uStack_a8;
  param_1[5] = local_b0;
  param_1[7] = puVar8;
  param_1[8] = local_a0;
  param_1[9] = uVar5;
  param_1[10] = local_90;
  param_1[0xb] = uVar6;
  param_1[0xd] = uStack_78;
  param_1[0xc] = local_80;
  return;
}

