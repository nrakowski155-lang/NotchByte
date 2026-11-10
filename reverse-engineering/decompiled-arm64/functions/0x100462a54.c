// rea decompile_all
// name: FUN_100462a54
// address: 0x100462a54
// body: available
// range: 0x100462a54-0x100462b3f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100462a54(undefined8 param_1,InlineSlice param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  int iVar2;
  code *pcVar3;
  __DataStorage *p_Var4;
  __DataStorage *p_Var5;
  long lVar6;
  __DataStorage *this;
  long lVar7;
  
  Foundation::Data::InlineSlice::ensureUniqueReference(param_2);
  lVar1 = (long)*(int *)param_2.unknown;
  iVar2 = *(int *)(param_2.unknown + 4);
  if (iVar2 < *(int *)param_2.unknown) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100462b38);
    (*pcVar3)();
  }
  this = *(__DataStorage **)(param_2.unknown + 8);
  p_Var4 = this;
  _swift_retain();
  Foundation::__DataStorage::_get__bytes(this,p_Var4);
  if (p_Var4 != (__DataStorage *)0x0) {
    p_Var5 = (__DataStorage *)Foundation::__DataStorage::get__offset(this,p_Var4);
    if (!SBORROW8(lVar1,(long)p_Var5)) {
      lVar7 = iVar2 - lVar1;
      lVar6 = Foundation::__DataStorage::get__length(this,p_Var5);
      if (lVar7 <= lVar6) {
        lVar6 = lVar7;
      }
      FUN_100461db8(param_1,p_Var4 + (lVar1 - (long)p_Var5),p_Var4 + (lVar1 - (long)p_Var5) + lVar6,
                    param_3,param_4,param_5,param_6,param_7);
      _swift_bridgeObjectRelease(param_7);
      _swift_release(this);
      return;
    }
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x100462b3c);
    (*pcVar3)();
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x100462b40);
  (*pcVar3)();
}

