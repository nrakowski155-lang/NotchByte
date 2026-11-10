// rea decompile_all
// name: FUN_10031c7b0
// address: 0x10031c7b0
// body: available
// range: 0x10031c7b0-0x10031c843 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10031c7b0(int param_1)

{
  void *pvVar1;
  long lVar2;
  undefined8 local_98;
  int *local_90;
  int local_88 [26];
  
  local_90 = local_88;
  if ((((-1 < param_1) &&
       (local_88[0] = param_1,
       pvVar1 = _bsearch(&local_90,&PTR_DAT_10072e2f8,0x1f,8,(int *)FUN_10031c844),
       pvVar1 == (void *)0x0)) && (DAT_1007b3ff8 != 0)) &&
     (lVar2 = DAT_1007b3ff8, FUN_100309dd4(DAT_1007b3ff8,&local_98,local_88,FUN_10031cce4),
     (int)lVar2 != 0)) {
    FUN_100309a68(DAT_1007b3ff8,local_98);
  }
  return;
}

