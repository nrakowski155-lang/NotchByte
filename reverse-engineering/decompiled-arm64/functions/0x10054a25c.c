// rea decompile_all
// name: FUN_10054a25c
// address: 0x10054a25c
// body: available
// range: 0x10054a25c-0x10054a3c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

void FUN_10054a25c(undefined8 param_1,long param_2,ID param_3,long param_4)

{
  undefined *puVar1;
  undefined *puVar2;
  __int64 _Var3;
  void *aBlock;
  __int64 *p_Var4;
  undefined *local_80;
  undefined8 local_78;
  code *local_70;
  undefined *puStack_68;
  code *local_60;
  undefined *local_58;
  
  if (param_2 == 0) {
    FUN_10054a3c8(param_1,param_3,param_4);
  }
  else {
    (**(code **)(param_4 + 0x70))(param_3,param_4);
    if (param_3 == 0) {
      Foundation::get_NSNotFound();
    }
    else {
      puVar2 = &DAT_100742b10;
      _swift_allocObject(&DAT_100742b10,0x20,7);
      _Var3 = Foundation::get_NSNotFound();
      p_Var4 = (__int64 *)(puVar2 + 0x10);
      *p_Var4 = _Var3;
      *(undefined8 *)(puVar2 + 0x18) = 0;
      local_60 = FUN_10054a528;
      local_80 = PTR___NSConcreteStackBlock_1006fe2c8;
      local_78 = 0x42000000;
      local_70 = FUN_10058e938;
      puStack_68 = &DAT_100742b28;
      local_58 = puVar2;
      aBlock = __Block_copy(&local_80);
      puVar1 = local_58;
      _swift_retain(puVar2);
      _swift_release(puVar1);
      _objc_msgSend(param_3,"enumerateLineFragmentsForGlyphRange:usingBlock:",param_1,param_2,aBlock
                   );
      __Block_release(aBlock);
      _swift_beginAccess(p_Var4,&local_80,0,0);
      _objc_msgSend(param_3,"characterRangeForGlyphRange:actualGlyphRange:",*p_Var4,
                    *(undefined8 *)(puVar2 + 0x18),0);
      _swift_release(puVar2);
    }
  }
  return;
}

