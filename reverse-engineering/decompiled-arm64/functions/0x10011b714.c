// rea decompile_all
// name: FUN_10011b714
// address: 0x10011b714
// body: available
// range: 0x10011b714-0x10011b80f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10011b80c to 0x100598b24 @rpath/Lottie.framework/Versions/A/Lottie::Lottie::DotLottieFile::$named (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_10011b714(void)

{
  String SVar1;
  undefined *puVar2;
  DotLottieFile *this;
  NSBundle *bundle;
  DotLottieCache *this_00;
  DotLottieCache *pDVar3;
  undefined *puVar4;
  long *plVar5;
  String *pSVar6;
  long unaff_x22;
  
  pSVar6 = *(String **)(unaff_x22 + 0x40);
  this = Lottie::DotLottieFile::typeMetadataAccessor();
  SVar1 = *pSVar6;
  bundle = (NSBundle *)NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle,"mainBundle");
  *(NSBundle **)(unaff_x22 + 0x60) = bundle;
  this_00 = Lottie::DotLottieCache::typeMetadataAccessor();
  puVar2 = PTR_typeMetadataAccessor_1006fe0b0;
  pDVar3 = Lottie::DotLottieCache::get_sharedCache(this_00,this_00);
  *(DotLottieCache **)(unaff_x22 + 0x28) = this_00;
  puVar4 = &DAT_100760b90;
  FUN_100002a04(&DAT_100760b90,puVar2,
                PTR_Lottie__Lottie__DotLottieCache_>Lottie__DotLottieCacheProvider_1006fe0a8);
  *(undefined **)(unaff_x22 + 0x30) = puVar4;
  *(DotLottieCache **)(unaff_x22 + 0x10) = pDVar3;
  plVar5 = (long *)(ulong)*(uint *)(PTR__named_1006fe090 + 4);
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x68) = plVar5;
  *plVar5 = unaff_x22;
  plVar5[1] = (long)FUN_10011b810;
  Lottie::DotLottieFile::_named(this,SVar1,bundle);
  return;
}

