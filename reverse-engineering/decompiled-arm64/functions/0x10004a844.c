// rea decompile_all
// name: FUN_10004a844
// address: 0x10004a844
// body: available
// range: 0x10004a844-0x10004a8af inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10004a844(void)

{
  undefined8 uVar1;
  LottieAnimationSource LVar2;
  DotLottieFile *pDVar3;
  undefined7 extraout_var;
  DotLottieFile *this;
  long unaff_x22;
  
  this = *(DotLottieFile **)(unaff_x22 + 0x70);
  uVar1 = *(undefined8 *)(unaff_x22 + 0x38);
  pDVar3 = *(DotLottieFile **)(unaff_x22 + 0x40);
  _swift_release();
  Lottie::DotLottieFile::get_animationSource(this,pDVar3);
  _swift_release(this);
  LVar2 = Lottie::LottieAnimationSource::typeMetadataAccessor();
  (**(code **)(*(long *)(CONCAT71(extraout_var,LVar2.value) + -8) + 0x38))
            (uVar1,0,1,CONCAT71(extraout_var,LVar2.value));
                    /* WARNING: Could not recover jumptable at 0x00010004a8ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(unaff_x22 + 8))();
  return;
}

