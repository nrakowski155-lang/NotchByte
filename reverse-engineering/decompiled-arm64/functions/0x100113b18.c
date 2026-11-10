// rea decompile_all
// name: FUN_100113b18
// address: 0x100113b18
// body: available
// range: 0x100113b18-0x1001141f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100113b18(undefined8 param_1,double param_2,undefined8 param_3,MainActor *param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  MainActor *pMVar3;
  MainActor *pMVar4;
  Binding BVar5;
  MainActor *pMVar6;
  long extraout_x8;
  long extraout_x8_00;
  long lVar7;
  long extraout_x8_01;
  long extraout_x8_02;
  long extraout_x12;
  long extraout_x12_00;
  long extraout_x12_01;
  long extraout_x12_02;
  long extraout_x12_03;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  double dVar16;
  undefined *local_f0;
  undefined *local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  undefined *local_c8;
  undefined8 local_c0;
  double local_b8;
  double local_b0;
  undefined8 uStack_a8;
  double local_a0;
  undefined8 uStack_98;
  double local_90;
  double local_88;
  undefined8 uStack_80;
  double local_78;
  
  puVar1 = &DAT_1007673d0;
  local_c0 = param_1;
  FUN_1000025c4();
  local_c8 = puVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar7 = (long)&local_f0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  puVar1 = &DAT_1007673d8;
  local_d0 = lVar7;
  FUN_1000025c4();
  local_e8 = puVar1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar1 + -8) + 0x40));
  lVar7 = lVar7 - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar1 = &DAT_100764440;
  local_d8 = lVar7;
  FUN_1000025c4();
  local_e0 = *(long *)(puVar1 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_e0 + 0x40));
  lVar7 = lVar7 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar7 - extraout_x12;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar9 = (lVar11 - extraout_x12_00) - extraout_x12_01;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar8 = lVar9 - extraout_x12_02;
  puVar2 = &DAT_1007673e0;
  FUN_1000025c4();
  local_f0 = puVar2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar2 + -8) + 0x40));
  lVar13 = lVar8 - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  if (param_4[0x50] == (MainActor)0x2) {
    FUN_1001136c0();
    dVar16 = *(double *)(param_4 + 0x40);
    uVar14 = 0x4034000000000000;
    if (param_2 / dVar16 <= 20.0) {
      local_b0 = *(double *)param_4;
      uVar10 = *(undefined8 *)(param_4 + 8);
      local_90 = *(double *)(param_4 + 0x10);
      local_a0 = local_b0;
      uStack_98 = uVar10;
      FUN_100043788(param_4);
      BVar5.unknown = &DAT_100760650;
      FUN_1000025c4();
      SwiftUI::Binding::get_projectedValue(BVar5);
      FUN_10001b3f0(&local_b0);
      _swift_release(uVar10);
      FUN_100113524();
      local_a0 = local_78;
      uStack_98 = uVar14;
      FUN_1001136c0();
      local_b8 = dVar16;
      if (local_78 < dVar16) {
        FUN_1001136c0();
        local_b8 = local_78;
      }
      FUN_10011556c();
      (extension_SwiftUI)::SwiftUI::Slider::_init
                ((Binding<undefined>)&local_88,(ClosedRange<undefined>)&local_a0);
      lVar12 = local_e0;
      (**(code **)(local_e0 + 0x20))(lVar11,lVar7,puVar1);
      uVar10 = 0;
      uVar14 = 1;
      lVar8 = lVar11;
      lVar13 = lVar13 - extraout_x12_03;
      goto LAB_100114108;
    }
    pMVar3 = Swift::MainActor::typeMetadataAccessor();
    pMVar6 = param_4;
    FUN_100043788();
    pMVar4 = Swift::MainActor::get_shared(pMVar3,pMVar6);
    pMVar6 = pMVar4;
    FUN_100084b64();
    puVar2 = &DAT_10070ffe0;
    _swift_allocObject(&DAT_10070ffe0,0x71,7);
    *(MainActor **)(puVar2 + 0x10) = pMVar4;
    *(MainActor **)(puVar2 + 0x18) = pMVar6;
    uVar14 = *(undefined8 *)(param_4 + 0x20);
    uVar15 = *(undefined8 *)(param_4 + 0x38);
    uVar10 = *(undefined8 *)(param_4 + 0x30);
    *(undefined8 *)(puVar2 + 0x48) = *(undefined8 *)(param_4 + 0x28);
    *(undefined8 *)(puVar2 + 0x40) = uVar14;
    *(undefined8 *)(puVar2 + 0x58) = uVar15;
    *(undefined8 *)(puVar2 + 0x50) = uVar10;
    uVar14 = *(undefined8 *)(param_4 + 0x40);
    *(undefined8 *)(puVar2 + 0x68) = *(undefined8 *)(param_4 + 0x48);
    *(undefined8 *)(puVar2 + 0x60) = uVar14;
    *(MainActor *)(puVar2 + 0x70) = param_4[0x50];
    uVar14 = *(undefined8 *)param_4;
    uVar15 = *(undefined8 *)(param_4 + 0x18);
    uVar10 = *(undefined8 *)(param_4 + 0x10);
    *(undefined8 *)(puVar2 + 0x28) = *(undefined8 *)(param_4 + 8);
    *(undefined8 *)(puVar2 + 0x20) = uVar14;
    *(undefined8 *)(puVar2 + 0x38) = uVar15;
    *(undefined8 *)(puVar2 + 0x30) = uVar10;
    pMVar4 = param_4;
    FUN_100043788();
    pMVar4 = Swift::MainActor::get_shared(pMVar3,pMVar4);
    puVar2 = &DAT_100710008;
    _swift_allocObject(&DAT_100710008,0x71,7);
    *(MainActor **)(puVar2 + 0x10) = pMVar4;
    *(MainActor **)(puVar2 + 0x18) = pMVar6;
    uVar14 = *(undefined8 *)(param_4 + 0x20);
    uVar15 = *(undefined8 *)(param_4 + 0x38);
    uVar10 = *(undefined8 *)(param_4 + 0x30);
    *(undefined8 *)(puVar2 + 0x48) = *(undefined8 *)(param_4 + 0x28);
    *(undefined8 *)(puVar2 + 0x40) = uVar14;
    *(undefined8 *)(puVar2 + 0x58) = uVar15;
    *(undefined8 *)(puVar2 + 0x50) = uVar10;
    uVar14 = *(undefined8 *)(param_4 + 0x40);
    *(undefined8 *)(puVar2 + 0x68) = *(undefined8 *)(param_4 + 0x48);
    *(undefined8 *)(puVar2 + 0x60) = uVar14;
    *(MainActor *)(puVar2 + 0x70) = param_4[0x50];
    uVar14 = *(undefined8 *)param_4;
    uVar15 = *(undefined8 *)(param_4 + 0x18);
    uVar10 = *(undefined8 *)(param_4 + 0x10);
    *(undefined8 *)(puVar2 + 0x28) = *(undefined8 *)(param_4 + 8);
    *(undefined8 *)(puVar2 + 0x20) = uVar14;
    *(undefined8 *)(puVar2 + 0x38) = uVar15;
    *(undefined8 *)(puVar2 + 0x30) = uVar10;
    SwiftUI::Binding::init();
    local_a0 = local_88;
    uStack_98 = uStack_80;
    local_90 = local_78;
    FUN_100113524();
    local_b0 = local_78;
    uStack_a8 = uVar10;
    FUN_10011556c();
    (extension_SwiftUI)::SwiftUI::Slider::_init
              ((Binding<undefined>)&local_a0,(ClosedRange<undefined>)&local_b0);
    uVar14 = 1;
    lVar13 = lVar13 - extraout_x12_03;
  }
  else {
    if (((byte)param_4[0x50] & 1) != 0) {
      local_b0 = *(double *)param_4;
      uVar14 = *(undefined8 *)(param_4 + 8);
      local_90 = *(double *)(param_4 + 0x10);
      local_a0 = local_b0;
      uStack_98 = uVar14;
      FUN_100043788(param_4);
      BVar5.unknown = &DAT_100760650;
      FUN_1000025c4();
      SwiftUI::Binding::get_projectedValue(BVar5);
      FUN_10001b3f0(&local_b0);
      _swift_release(uVar14);
      FUN_100113524();
      local_a0 = local_78;
      uStack_98 = param_3;
      FUN_1001136c0();
      local_b8 = *(double *)(param_4 + 0x40);
      if (local_78 < local_b8) {
        FUN_1001136c0();
      }
      FUN_10011556c();
      (extension_SwiftUI)::SwiftUI::Slider::_init
                ((Binding<undefined>)&local_88,(ClosedRange<undefined>)&local_a0);
      lVar12 = local_e0;
      (**(code **)(local_e0 + 0x20))(lVar8,lVar9,puVar1);
      uVar10 = 0;
      uVar14 = 0;
      goto LAB_100114108;
    }
    pMVar3 = Swift::MainActor::typeMetadataAccessor();
    pMVar6 = param_4;
    FUN_100043788();
    pMVar4 = Swift::MainActor::get_shared(pMVar3,pMVar6);
    pMVar6 = pMVar4;
    FUN_100084b64();
    puVar2 = &DAT_100710030;
    _swift_allocObject(&DAT_100710030,0x71,7);
    *(MainActor **)(puVar2 + 0x10) = pMVar4;
    *(MainActor **)(puVar2 + 0x18) = pMVar6;
    uVar14 = *(undefined8 *)(param_4 + 0x20);
    uVar15 = *(undefined8 *)(param_4 + 0x38);
    uVar10 = *(undefined8 *)(param_4 + 0x30);
    *(undefined8 *)(puVar2 + 0x48) = *(undefined8 *)(param_4 + 0x28);
    *(undefined8 *)(puVar2 + 0x40) = uVar14;
    *(undefined8 *)(puVar2 + 0x58) = uVar15;
    *(undefined8 *)(puVar2 + 0x50) = uVar10;
    uVar14 = *(undefined8 *)(param_4 + 0x40);
    *(undefined8 *)(puVar2 + 0x68) = *(undefined8 *)(param_4 + 0x48);
    *(undefined8 *)(puVar2 + 0x60) = uVar14;
    *(MainActor *)(puVar2 + 0x70) = param_4[0x50];
    uVar14 = *(undefined8 *)param_4;
    uVar15 = *(undefined8 *)(param_4 + 0x18);
    uVar10 = *(undefined8 *)(param_4 + 0x10);
    *(undefined8 *)(puVar2 + 0x28) = *(undefined8 *)(param_4 + 8);
    *(undefined8 *)(puVar2 + 0x20) = uVar14;
    *(undefined8 *)(puVar2 + 0x38) = uVar15;
    *(undefined8 *)(puVar2 + 0x30) = uVar10;
    pMVar4 = param_4;
    FUN_100043788();
    pMVar4 = Swift::MainActor::get_shared(pMVar3,pMVar4);
    puVar2 = &DAT_100710058;
    _swift_allocObject(&DAT_100710058,0x71,7);
    *(MainActor **)(puVar2 + 0x10) = pMVar4;
    *(MainActor **)(puVar2 + 0x18) = pMVar6;
    uVar14 = *(undefined8 *)(param_4 + 0x20);
    uVar15 = *(undefined8 *)(param_4 + 0x38);
    uVar10 = *(undefined8 *)(param_4 + 0x30);
    *(undefined8 *)(puVar2 + 0x48) = *(undefined8 *)(param_4 + 0x28);
    *(undefined8 *)(puVar2 + 0x40) = uVar14;
    *(undefined8 *)(puVar2 + 0x58) = uVar15;
    *(undefined8 *)(puVar2 + 0x50) = uVar10;
    uVar14 = *(undefined8 *)(param_4 + 0x40);
    *(undefined8 *)(puVar2 + 0x68) = *(undefined8 *)(param_4 + 0x48);
    *(undefined8 *)(puVar2 + 0x60) = uVar14;
    *(MainActor *)(puVar2 + 0x70) = param_4[0x50];
    uVar14 = *(undefined8 *)param_4;
    uVar15 = *(undefined8 *)(param_4 + 0x18);
    uVar10 = *(undefined8 *)(param_4 + 0x10);
    *(undefined8 *)(puVar2 + 0x28) = *(undefined8 *)(param_4 + 8);
    *(undefined8 *)(puVar2 + 0x20) = uVar14;
    *(undefined8 *)(puVar2 + 0x38) = uVar15;
    *(undefined8 *)(puVar2 + 0x30) = uVar10;
    SwiftUI::Binding::init();
    local_a0 = local_88;
    uStack_98 = uStack_80;
    local_90 = local_78;
    FUN_100113524();
    local_b0 = local_78;
    uStack_a8 = uVar10;
    FUN_10011556c();
    (extension_SwiftUI)::SwiftUI::Slider::_init
              ((Binding<undefined>)&local_a0,(ClosedRange<undefined>)&local_b0);
    uVar14 = 0;
  }
  uVar10 = 1;
  lVar8 = lVar11 - extraout_x12_00;
  lVar12 = local_e0;
LAB_100114108:
  lVar7 = local_d8;
  (**(code **)(lVar12 + 0x10))(local_d8,lVar8,puVar1);
  _swift_storeEnumTagMultiPayload(lVar7,local_e8,uVar10);
  FUN_100009b40(&DAT_1007673f0,&DAT_100764440,
                PTR_SwiftUI__SwiftUI__Slider<undefined,undefined>_>SwiftUI__View_100700b10);
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar7);
  (**(code **)(lVar12 + 8))(lVar8,puVar1);
  lVar8 = local_d0;
  FUN_100009848(lVar13,local_d0,&DAT_1007673e0);
  _swift_storeEnumTagMultiPayload(lVar8,local_c8,uVar14);
  FUN_1001155ac();
  (extension_SwiftUI)::SwiftUI::_ConditionalContent::_init((Storage)(__int8)lVar8);
  FUN_100009a38(lVar13,&DAT_1007673e0);
  return;
}

