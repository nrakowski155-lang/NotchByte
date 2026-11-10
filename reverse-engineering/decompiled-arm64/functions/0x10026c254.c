// rea decompile_all
// name: FUN_10026c254
// address: 0x10026c254
// body: available
// range: 0x10026c254-0x10026c2d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10026c2c4 to 0x10059d2dc _memset (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10026c254(InlineSlice param_1,int param_2)

{
  long lVar1;
  int iVar2;
  code *pcVar3;
  InlineSlice IVar4;
  __DataStorage *p_Var5;
  size_t sVar6;
  __DataStorage *this;
  size_t sVar7;
  
  IVar4.unknown = param_1.unknown;
  Foundation::Data::InlineSlice::ensureUniqueReference(param_1);
  lVar1 = (long)*(int *)param_1.unknown;
  iVar2 = *(int *)(param_1.unknown + 4);
  if (iVar2 < *(int *)param_1.unknown) {
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10026c2cc);
    (*pcVar3)();
  }
  this = *(__DataStorage **)(param_1.unknown + 8);
  Foundation::__DataStorage::_get__bytes(this,(__DataStorage *)IVar4.unknown);
  if ((__DataStorage *)IVar4.unknown != (__DataStorage *)0x0) {
    p_Var5 = (__DataStorage *)
             Foundation::__DataStorage::get__offset(this,(__DataStorage *)IVar4.unknown);
    if (!SBORROW8(lVar1,(long)p_Var5)) {
      sVar7 = iVar2 - lVar1;
      sVar6 = Foundation::__DataStorage::get__length(this,p_Var5);
      if ((long)sVar7 <= (long)sVar6) {
        sVar6 = sVar7;
      }
      _memset((__DataStorage *)(IVar4.unknown + (lVar1 - (long)p_Var5)),param_2,sVar6);
      return;
    }
                    /* WARNING: Does not return */
    pcVar3 = (code *)SoftwareBreakpoint(1,0x10026c2d0);
    (*pcVar3)();
  }
                    /* WARNING: Does not return */
  pcVar3 = (code *)SoftwareBreakpoint(1,0x10026c2d4);
  (*pcVar3)();
}

