// rea decompile_all
// name: FUN_100068168
// address: 0x100068168
// body: available
// range: 0x100068168-0x10006848f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_100068168(undefined8 param_1,ID *param_2,MainActor *param_3)

{
  long lVar1;
  Binding<bool> BVar2;
  code *pcVar3;
  undefined *puVar4;
  undefined *puVar5;
  MainActor *this;
  MainActor *pMVar6;
  undefined8 *puVar7;
  Color CVar8;
  undefined *puVar9;
  Alignment AVar10;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long lVar11;
  long lVar12;
  ID IVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined *apuStack_e0 [2];
  long local_d0 [2];
  undefined *apuStack_c0 [4];
  ID local_a0;
  Binding<bool> local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  
  puVar4 = &DAT_10075f708;
  apuStack_c0[1] = (undefined *)param_1;
  FUN_1000025c4();
  local_d0[0] = *(long *)(puVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0[0] + 0x40));
  AVar10.unknown = (undefined *)((long)apuStack_e0 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  puVar5 = &DAT_100761880;
  FUN_1000025c4();
  local_d0[1] = *(long *)(puVar5 + -8);
  apuStack_c0[0] = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0[1] + 0x40));
  lVar11 = (long)AVar10.unknown - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  puVar5 = &DAT_100761860;
  FUN_1000025c4();
  apuStack_e0[1] = puVar5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(*(long *)(puVar5 + -8) + 0x40));
  lVar12 = lVar11 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0);
  IVar13 = *param_2;
  this = Swift::MainActor::typeMetadataAccessor();
  puVar5 = PTR_typeMetadataAccessor_100702f18;
  pMVar6 = param_3;
  FUN_10006a3cc();
  pMVar6 = Swift::MainActor::get_shared(this,pMVar6);
  puVar7 = &DAT_10075e678;
  FUN_100002a04(&DAT_10075e678,puVar5,PTR_Swift__Swift__MainActor_>Swift__Actor_100702f20);
  puVar5 = &DAT_100708628;
  _swift_allocObject(&DAT_100708628,0x68,7);
  *(MainActor **)(puVar5 + 0x10) = pMVar6;
  *(undefined8 **)(puVar5 + 0x18) = puVar7;
  uVar14 = *(undefined8 *)param_3;
  uVar16 = *(undefined8 *)(param_3 + 0x18);
  uVar15 = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(puVar5 + 0x28) = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(puVar5 + 0x20) = uVar14;
  *(undefined8 *)(puVar5 + 0x38) = uVar16;
  *(undefined8 *)(puVar5 + 0x30) = uVar15;
  uVar14 = *(undefined8 *)(param_3 + 0x20);
  uVar16 = *(undefined8 *)(param_3 + 0x38);
  uVar15 = *(undefined8 *)(param_3 + 0x30);
  *(undefined8 *)(puVar5 + 0x48) = *(undefined8 *)(param_3 + 0x28);
  *(undefined8 *)(puVar5 + 0x40) = uVar14;
  *(undefined8 *)(puVar5 + 0x58) = uVar16;
  *(undefined8 *)(puVar5 + 0x50) = uVar15;
  *(ID *)(puVar5 + 0x60) = IVar13;
  pMVar6 = param_3;
  FUN_10006a3cc();
  pMVar6 = Swift::MainActor::get_shared(this,pMVar6);
  puVar5 = &DAT_100708650;
  _swift_allocObject(&DAT_100708650,0x68,7);
  *(MainActor **)(puVar5 + 0x10) = pMVar6;
  *(undefined8 **)(puVar5 + 0x18) = puVar7;
  uVar14 = *(undefined8 *)param_3;
  uVar16 = *(undefined8 *)(param_3 + 0x18);
  uVar15 = *(undefined8 *)(param_3 + 0x10);
  *(undefined8 *)(puVar5 + 0x28) = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(puVar5 + 0x20) = uVar14;
  *(undefined8 *)(puVar5 + 0x38) = uVar16;
  *(undefined8 *)(puVar5 + 0x30) = uVar15;
  uVar14 = *(undefined8 *)(param_3 + 0x20);
  uVar16 = *(undefined8 *)(param_3 + 0x38);
  uVar15 = *(undefined8 *)(param_3 + 0x30);
  *(undefined8 *)(puVar5 + 0x48) = *(undefined8 *)(param_3 + 0x28);
  *(undefined8 *)(puVar5 + 0x40) = uVar14;
  *(undefined8 *)(puVar5 + 0x58) = uVar16;
  *(undefined8 *)(puVar5 + 0x50) = uVar15;
  *(ID *)(puVar5 + 0x60) = IVar13;
  SwiftUI::Binding::init();
  local_a0 = IVar13;
  SwiftUI::Toggle::_init(local_90);
  IVar13 = _objc_msgSend(IVar13,"CGColor");
  if (IVar13 != 0) {
    CVar8 = SwiftUI::Color::init();
    puVar5 = &DAT_10075f730;
    local_90.unknown = CVar8.unknown;
    FUN_100009b40(&DAT_10075f730,&DAT_10075f708,
                  PTR_SwiftUI__SwiftUI__Toggle<undefined>_>SwiftUI__View_100700b58);
    puVar9 = puVar5;
    FUN_10006a728();
    (extension_SwiftUI)::SwiftUI::View::_toggleStyle
              (lVar11,&local_90,puVar4,&DAT_1007148b0,puVar5,puVar9);
    _swift_release(CVar8.unknown);
    (**(code **)(local_d0[0] + 8))(AVar10.unknown,puVar4);
    SwiftUI::Alignment::get_leading(AVar10);
    SwiftUI::_FrameLayout::_init((Alignment)0x0);
    puVar4 = apuStack_c0[0];
    lVar1 = local_d0[1];
    (**(code **)(local_d0[1] + 0x10))(lVar12,lVar11,apuStack_c0[0]);
    BVar2.unknown = local_90.unknown;
    puVar7 = (undefined8 *)(lVar12 + *(int *)(apuStack_e0[1] + 0x24));
    puVar7[1] = uStack_88;
    *puVar7 = BVar2.unknown;
    puVar7[3] = uStack_78;
    puVar7[2] = local_80;
    puVar7[5] = uStack_68;
    puVar7[4] = local_70;
    (**(code **)(lVar1 + 8))(lVar11,puVar4);
    FUN_10006a7f4(lVar12,apuStack_c0[1]);
    return;
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x100068490);
  (*pcVar3)();
}

