// rea decompile_all
// name: FUN_1000d6e50
// address: 0x1000d6e50
// body: available
// range: 0x1000d6e50-0x1000d6f63 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000d6e50(ulong param_1,State *param_2)

{
  undefined4 uVar1;
  LottiePlaybackMode LVar2;
  PausedState PVar3;
  undefined7 extraout_var;
  undefined7 extraout_var_00;
  undefined *puVar5;
  long extraout_x8;
  long extraout_x12;
  undefined1 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar4;
  
  LVar2 = Lottie::LottiePlaybackMode::typeMetadataAccessor();
  lVar4 = CONCAT71(extraout_var,LVar2.value);
  lVar8 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  puVar6 = &stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar7 = (undefined8 *)(puVar6 + -extraout_x12);
  if ((param_1 & 1) != 0) {
    *puVar7 = 0;
    uVar1 = *(undefined4 *)
             PTR___enum_case_for_Lottie_LottiePlaybackMode_PausedState_progress_Lottie_LottiePlaybackMode_PausedState_Type___>__CoreGraphics_CGFloat___>_Lottie_LottiePlaybackMode_PausedState_1006fe0c8
    ;
    PVar3 = Lottie::LottiePlaybackMode::PausedState::typeMetadataAccessor();
    (**(code **)(*(long *)(CONCAT71(extraout_var_00,PVar3.value) + -8) + 0x68))
              (puVar7,uVar1,CONCAT71(extraout_var_00,PVar3.value));
    (**(code **)(lVar8 + 0x68))
              (puVar7,*(undefined4 *)
                       PTR___enum_case_for_Lottie_LottiePlaybackMode_paused_Lottie_LottiePlaybackMode_Type___>__Lottie_LottiePlaybackMode_PausedState___>_Lottie_LottiePlaybackMode_1006fe0e0
               ,lVar4);
    (**(code **)(lVar8 + 0x10))(puVar6,puVar7,lVar4);
    puVar5 = &DAT_100764df0;
    FUN_1000025c4(&DAT_100764df0);
    SwiftUI::State::set_wrappedValue(param_2,puVar6,puVar5);
    (**(code **)(lVar8 + 8))(puVar7,lVar4);
  }
  return;
}

