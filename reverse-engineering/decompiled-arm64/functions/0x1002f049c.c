// rea decompile_all
// name: FUN_1002f049c
// address: 0x1002f049c
// body: available
// range: 0x1002f049c-0x1002f05ab inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 FUN_1002f049c(void *param_1,void *param_2,size_t param_3)

{
  undefined *puVar1;
  int iVar2;
  undefined8 uVar3;
  size_t sVar4;
  
  iVar2 = _memcmp(param_2,param_1,param_3);
  puVar1 = PTR____stderrp_1006fe320;
  if (iVar2 == 0) {
    uVar3 = 1;
  }
  else {
    _fprintf(*(FILE **)PTR____stderrp_1006fe320,"%s failed.\nExpected:   ");
    sVar4 = param_3;
    if (param_3 == 0) {
      _fwrite("\nCalculated: ",0xd,1,*(FILE **)puVar1);
    }
    else {
      do {
        _fprintf(*(FILE **)puVar1,"%02x");
        sVar4 = sVar4 - 1;
      } while (sVar4 != 0);
      _fwrite("\nCalculated: ",0xd,1,*(FILE **)puVar1);
      do {
        _fprintf(*(FILE **)puVar1,"%02x");
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
    _fputc(10,*(FILE **)puVar1);
    _fflush(*(FILE **)puVar1);
    uVar3 = 0;
  }
  return uVar3;
}

