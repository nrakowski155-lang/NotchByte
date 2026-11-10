// rea decompile_all
// name: FUN_1000ab1f4
// address: 0x1000ab1f4
// body: available
// range: 0x1000ab1f4-0x1000ab377 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


String FUN_1000ab1f4(double param_1,undefined8 param_2,undefined8 param_3,char *param_4,
                    void *param_5)

{
  code *pcVar1;
  char *pcVar2;
  String SVar3;
  String SVar4;
  String local_30;
  
  if (0x7fefffffffffffff < (ulong)ABS(param_1)) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1000ab370);
    (*pcVar1)();
  }
  if (-9.223372036854778e+18 < param_1) {
    if (param_1 < 9.223372036854776e+18) {
      if ((long)param_1 < 0xe10) {
        if ((long)param_1 % 0xe10 < 0x3c) {
          local_30 = Swift::CustomStringConvertible::get_description();
          pcVar2 = (char *)0x73;
        }
        else {
          local_30 = Swift::CustomStringConvertible::get_description();
          pcVar2 = (char *)0x6d;
        }
      }
      else {
        local_30 = Swift::CustomStringConvertible::get_description();
        pcVar2 = (char *)0x68;
      }
      SVar3.bridgeObject = (void *)0xe100000000000000;
      SVar3.str = pcVar2;
      SVar4.bridgeObject = param_5;
      SVar4.str = param_4;
      Swift::String::append(SVar3,SVar4);
      return local_30;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x1000ab378);
    (*pcVar1)();
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1000ab374);
  (*pcVar1)();
}

