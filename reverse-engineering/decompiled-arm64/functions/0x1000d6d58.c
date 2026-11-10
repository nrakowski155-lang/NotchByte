// rea decompile_all
// name: FUN_1000d6d58
// address: 0x1000d6d58
// body: available
// range: 0x1000d6d58-0x1000d6e4f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1000d6e4c to 0x100598b24 @rpath/Lottie.framework/Versions/A/Lottie::Lottie::DotLottieFile::$named (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_opt_self replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */

void FUN_1000d6d58(void)

{
  undefined *puVar1;
  DotLottieFile *this;
  NSBundle *bundle;
  DotLottieCache *this_00;
  DotLottieCache *pDVar2;
  undefined *puVar3;
  long *plVar4;
  long unaff_x22;
  String SVar5;
  
  this = Lottie::DotLottieFile::typeMetadataAccessor();
  bundle = (NSBundle *)NSBundle::mainBundle((ID)&_OBJC_CLASS___NSBundle,"mainBundle");
  *(NSBundle **)(unaff_x22 + 0x58) = bundle;
  this_00 = Lottie::DotLottieCache::typeMetadataAccessor();
  puVar1 = PTR_typeMetadataAccessor_1006fe0b0;
  pDVar2 = Lottie::DotLottieCache::get_sharedCache(this_00,this_00);
  *(DotLottieCache **)(unaff_x22 + 0x28) = this_00;
  puVar3 = &DAT_100760b90;
  FUN_100002a04(&DAT_100760b90,puVar1,
                PTR_Lottie__Lottie__DotLottieCache_>Lottie__DotLottieCacheProvider_1006fe0a8);
  *(undefined **)(unaff_x22 + 0x30) = puVar3;
  *(DotLottieCache **)(unaff_x22 + 0x10) = pDVar2;
  plVar4 = (long *)(ulong)*(uint *)(PTR__named_1006fe090 + 4);
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x60) = plVar4;
  *plVar4 = unaff_x22;
  plVar4[1] = (long)FUN_10004a7a0;
  SVar5.bridgeObject = (void *)0xe600000000000000;
  SVar5.str = (char *)0x657461647075;
  Lottie::DotLottieFile::_named(this,SVar5,bundle);
  return;
}

