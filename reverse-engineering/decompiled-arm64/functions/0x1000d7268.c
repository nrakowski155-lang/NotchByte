// rea decompile_all
// name: FUN_1000d7268
// address: 0x1000d7268
// body: available
// range: 0x1000d7268-0x1000d74e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d7268(byte param_1,State *param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  LottiePlaybackMode LVar4;
  PausedState PVar5;
  bool bVar6;
  LottieLoopMode LVar7;
  PlaybackMode PVar8;
  undefined7 extraout_var;
  undefined *puVar10;
  undefined7 extraout_var_00;
  undefined *puVar11;
  undefined7 extraout_var_01;
  undefined7 extraout_var_02;
  long lVar12;
  long extraout_x8;
  long extraout_x12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  code *pcVar15;
  long lVar16;
  code *pcVar17;
  undefined8 uStack_80;
  byte abStack_78 [8];
  undefined8 auStack_70 [2];
  long lVar9;
  
  LVar4 = Lottie::LottiePlaybackMode::typeMetadataAccessor();
  lVar9 = CONCAT71(extraout_var,LVar4.value);
  lVar16 = *(long *)(lVar9 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar16 + 0x40));
  puVar13 = (undefined8 *)((long)auStack_70 - (extraout_x8 + 0xfU & 0xfffffffffffffff0));
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar14 = (undefined8 *)((long)puVar13 - extraout_x12);
  if (DAT_100759d08 != -1) {
    _swift_once(&DAT_100759d08,FUN_1001a7cc4);
  }
  uVar3 = DAT_100782d10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar14[-2] = param_2;
  *(byte *)(puVar14 + -1) = param_1 & 1;
  _swift_retain(uVar3);
  SwiftUI::_withAnimation();
  _swift_release(uVar3);
  if ((param_1 & 1) != 0) {
    puVar10 = &DAT_100764df0;
    FUN_1000025c4();
    SwiftUI::State::get_wrappedValue((State)(char)puVar10);
    *puVar13 = 0;
    uVar1 = *(undefined4 *)
             PTR___enum_case_for_Lottie_LottiePlaybackMode_PausedState_progress_Lottie_LottiePlaybackMode_PausedState_Type___>__CoreGraphics_CGFloat___>_Lottie_LottiePlaybackMode_PausedState_1006fe0c8
    ;
    PVar5 = Lottie::LottiePlaybackMode::PausedState::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var_00,PVar5.value) + -8) + 0x68))
              (puVar13,uVar1,CONCAT71(extraout_var_00,PVar5.value));
    pcVar17 = *(code **)(lVar16 + 0x68);
    lVar12 = lVar9;
    (*pcVar17)(puVar13,*(undefined4 *)
                        PTR___enum_case_for_Lottie_LottiePlaybackMode_paused_Lottie_LottiePlaybackMode_Type___>__Lottie_LottiePlaybackMode_PausedState___>_Lottie_LottiePlaybackMode_1006fe0e0
              );
    bVar6 = Lottie::LottiePlaybackMode::___infix
                      ((LottiePlaybackMode)(__int8)puVar14,(LottiePlaybackMode)(__int8)puVar13,
                       (LottiePlaybackMode)(__int8)lVar12);
    pcVar15 = *(code **)(lVar16 + 8);
    (*pcVar15)(puVar13,lVar9);
    (*pcVar15)(puVar14,lVar9);
    if (bVar6) {
      puVar11 = &DAT_100760b88;
      FUN_1000025c4();
      iVar2 = *(int *)(puVar11 + 0x40);
      *puVar14 = 0;
      *(undefined1 *)(puVar14 + 1) = 0;
      puVar14[2] = 0x3ff0000000000000;
      uVar1 = *(undefined4 *)
               PTR___enum_case_for_Lottie_LottieLoopMode_playOnce_Lottie_LottieLoopMode_Type___>_Lottie_LottieLoopMode_1006fe178
      ;
      LVar7 = Lottie::LottieLoopMode::typeMetadataAccessor();
      (**(code **)(*(long *)(CONCAT71(extraout_var_01,LVar7.value) + -8) + 0x68))
                ((long)puVar14 + (long)iVar2,uVar1,CONCAT71(extraout_var_01,LVar7.value));
      uVar1 = *(undefined4 *)
               PTR___enum_case_for_Lottie_LottiePlaybackMode_PlaybackMode_fromProgress_Lottie_LottiePlaybackMode_PlaybackMode_Type___>__CoreGraphics_CGFloat__CoreGraphics_CGFloat_Lottie_LottieLoopMode___>_Lottie_LottiePlaybackMode_PlaybackMode_1006fe0b8
      ;
      PVar8 = Lottie::LottiePlaybackMode::PlaybackMode::typeMetadataAccessor();
      (**(code **)(*(long *)(CONCAT71(extraout_var_02,PVar8.value) + -8) + 0x68))
                (puVar14,uVar1,CONCAT71(extraout_var_02,PVar8.value));
      (*pcVar17)(puVar14,*(undefined4 *)
                          PTR___enum_case_for_Lottie_LottiePlaybackMode_playing_Lottie_LottiePlaybackMode_Type___>__Lottie_LottiePlaybackMode_PlaybackMode___>_Lottie_LottiePlaybackMode_1006fe0e8
                 ,lVar9);
      (**(code **)(lVar16 + 0x10))(puVar13,puVar14,lVar9);
      SwiftUI::State::set_wrappedValue(param_2,puVar13,puVar10);
      (*pcVar15)(puVar14,lVar9);
    }
  }
  return;
}

