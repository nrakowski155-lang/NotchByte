// rea decompile_all
// name: FUN_100106edc
// address: 0x100106edc
// body: available
// range: 0x100106edc-0x1001070cf inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100106edc(undefined8 *param_1,Alignment param_2,_ArrayBuffer param_3)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  Alignment AVar3;
  ulong uVar4;
  ulong uVar5;
  undefined *puVar6;
  undefined *puVar7;
  __int64 _Var8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 local_d0;
  byte local_c8;
  undefined8 local_c0;
  byte local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  byte local_98;
  undefined8 local_90;
  byte local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  if ((ulong)param_3.unknown >> 0x3e == 0) {
    _Var8 = *(long *)(((ulong)param_3.unknown & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = param_3.unknown & 0xffffffffffffff8;
    if ((long)param_3.unknown < 0) {
      _Var1.unknown = param_3.unknown;
    }
    _Var8 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  uVar11 = 0;
  uVar12 = 0;
  if (_Var8 < 3) {
    uVar9 = 0;
    local_c0 = 0;
    uVar10 = 0;
    local_d0 = 0;
    puVar6 = (undefined *)0x0;
    puVar7 = (undefined *)0x0;
    local_a0 = 0;
    uVar4 = 0;
    local_90 = 0;
    uVar5 = 0;
    local_b0 = 0;
    uStack_a8 = 0;
  }
  else {
    if (((ulong)param_3.unknown & 0xc000000000000001) == 0) {
      if (*(ulong *)(((ulong)param_3.unknown & 0xffffffffffffff8) + 0x10) < 3) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x1001070b8);
        (*pcVar2)();
      }
      puVar6 = *(undefined **)(param_3.unknown + 0x30);
      AVar3.unknown = puVar6;
      _swift_retain();
    }
    else {
      AVar3.unknown = (undefined *)0x2;
      Swift::_ArrayBuffer::__getElementSlowPath(2,param_3);
      puVar6 = AVar3.unknown;
    }
    SwiftUI::Alignment::get_center(AVar3);
    SwiftUI::_FrameLayout::_init(param_2);
    uVar10 = (ulong)local_c8;
    uVar9 = (ulong)local_b8;
    if (_Var8 == 3) {
      puVar7 = (undefined *)0x0;
      local_a0 = 0;
      uVar4 = 0;
      local_90 = 0;
      uVar5 = 0;
      uVar11 = 0;
      uVar12 = 0;
    }
    else {
      if (((ulong)param_3.unknown & 0xc000000000000001) == 0) {
        if (*(ulong *)(((ulong)param_3.unknown & 0xffffffffffffff8) + 0x10) < 4) {
                    /* WARNING: Does not return */
          pcVar2 = (code *)SoftwareBreakpoint(1,0x1001070d0);
          (*pcVar2)();
        }
        puVar7 = *(undefined **)(param_3.unknown + 0x38);
        AVar3.unknown = puVar7;
        _swift_retain();
      }
      else {
        AVar3.unknown = (undefined *)0x3;
        Swift::_ArrayBuffer::__getElementSlowPath(3,param_3);
        puVar7 = AVar3.unknown;
      }
      SwiftUI::Alignment::get_center(AVar3);
      SwiftUI::_FrameLayout::_init(param_2);
      uVar4 = (ulong)local_98;
      uVar5 = (ulong)local_88;
      uVar11 = local_80;
      uVar12 = uStack_78;
    }
  }
  *param_1 = puVar6;
  param_1[1] = local_d0;
  param_1[2] = uVar10;
  param_1[3] = local_c0;
  param_1[4] = uVar9;
  param_1[6] = uStack_a8;
  param_1[5] = local_b0;
  param_1[7] = puVar7;
  param_1[8] = local_a0;
  param_1[9] = uVar4;
  param_1[10] = local_90;
  param_1[0xb] = uVar5;
  param_1[0xd] = uVar12;
  param_1[0xc] = uVar11;
  return;
}

