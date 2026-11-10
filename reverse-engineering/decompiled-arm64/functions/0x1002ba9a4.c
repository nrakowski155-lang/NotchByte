// rea decompile_all
// name: FUN_1002ba9a4
// address: 0x1002ba9a4
// body: available
// range: 0x1002ba9a4-0x1002bab27 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002ba9c8 to 0x10059d510 _strerror (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


char * FUN_1002ba9a4(ulong param_1,int param_2)

{
  uint uVar1;
  undefined **ppuVar2;
  char *pcVar3;
  uint uVar4;
  bool bVar5;
  char *pcVar6;
  uint *puVar7;
  char *pcVar8;
  uint local_14;
  
  uVar4 = (uint)(param_1 >> 0x18);
  uVar1 = (uint)param_1 & 0xfff;
  if ((uVar4 & 0xff) == 2) {
    pcVar6 = (char *)0x0;
    if ((param_2 == 0) && (uVar1 < 0x7f)) {
      pcVar6 = _strerror(uVar1);
      return pcVar6;
    }
  }
  else if (uVar1 < 0x22) {
    ppuVar2 = &PTR_s_invalid_library__0__1007222c0 + (ulong)uVar1 * 3;
    if (param_2 != 0) {
      ppuVar2 = (undefined **)(&DAT_1007222d0 + (ulong)uVar1 * 0x18);
    }
    pcVar6 = *ppuVar2;
  }
  else if (uVar1 < 100) {
    if (uVar1 < 0x43) {
      pcVar8 = "function should not have been called";
      pcVar6 = "malloc failure";
      if (param_2 != 0) {
        pcVar8 = "SHOULD_NOT_HAVE_BEEN_CALLED";
        pcVar6 = "MALLOC_FAILURE";
      }
      if (uVar1 != 0x42) {
        pcVar8 = (char *)0x0;
      }
      bVar5 = uVar1 == 0x41;
    }
    else {
      pcVar6 = "passed a null parameter";
      if (param_2 != 0) {
        pcVar6 = "PASSED_NULL_PARAMETER";
      }
      pcVar8 = "internal error";
      if (param_2 != 0) {
        pcVar8 = "INTERNAL_ERROR";
      }
      pcVar3 = "overflow";
      if (param_2 != 0) {
        pcVar3 = "OVERFLOW";
      }
      if (uVar1 != 0x45) {
        pcVar3 = (char *)0x0;
      }
      if (uVar1 != 0x44) {
        pcVar8 = pcVar3;
      }
      bVar5 = uVar1 == 0x43;
    }
    if (!bVar5) {
      pcVar6 = pcVar8;
    }
  }
  else {
    pcVar6 = (char *)0x0;
    if (((param_1 >> 0x1e & 3) == 0) && (uVar1 < 0x800)) {
      local_14 = uVar1 << 0xf | uVar4 << 0x1a;
      puVar7 = _bsearch(&local_14,&DAT_100639528,0x2f4,4,(int *)FUN_1002bb434);
      if (puVar7 == (uint *)0x0) {
        pcVar6 = (char *)0x0;
      }
      else {
        pcVar6 = "ASN1_LENGTH_MISMATCH" + ((ulong)*puVar7 & 0x7fff);
      }
    }
  }
  return pcVar6;
}

