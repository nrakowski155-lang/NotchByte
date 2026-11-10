// rea decompile_all
// name: FUN_10058e2ec
// address: 0x10058e2ec
// body: available
// range: 0x10058e2ec-0x10058e457 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10058e2ec(undefined8 param_1,long param_2)

{
  undefined *puVar1;
  ID self;
  undefined *puVar2;
  __int64 _Var3;
  void *aBlock;
  ID unaff_x20;
  __int64 *p_Var4;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  code *local_60;
  undefined *local_58;
  
  if (param_2 == 0) {
    FUN_10058e83c();
  }
  else {
    self = _objc_msgSend(unaff_x20,"layoutManager");
    if (self == 0) {
      Foundation::get_NSNotFound();
    }
    else {
      puVar2 = &DAT_100745c88;
      _swift_allocObject(&DAT_100745c88,0x20,7);
      _Var3 = Foundation::get_NSNotFound();
      p_Var4 = (__int64 *)(puVar2 + 0x10);
      *p_Var4 = _Var3;
      *(undefined8 *)(puVar2 + 0x18) = 0;
      local_60 = FUN_100590048;
      local_80 = PTR___NSConcreteStackBlock_1006fe2c8;
      local_78 = 0x42000000;
      local_70 = FUN_10058e938;
      puStack_68 = &DAT_100745ca0;
      local_58 = puVar2;
      aBlock = __Block_copy(&local_80);
      puVar1 = local_58;
      _swift_retain(puVar2);
      _swift_release(puVar1);
      _objc_msgSend(self,"enumerateLineFragmentsForGlyphRange:usingBlock:",param_1,param_2,aBlock);
      __Block_release(aBlock);
      _swift_beginAccess(p_Var4,&local_80,0,0);
      _objc_msgSend(self,"characterRangeForGlyphRange:actualGlyphRange:",*p_Var4,
                    *(undefined8 *)(puVar2 + 0x18),0);
      _swift_release(puVar2);
    }
  }
  return;
}

