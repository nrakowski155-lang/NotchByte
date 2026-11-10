// rea decompile_all
// name: FUN_100215f34
// address: 0x100215f34
// body: available
// range: 0x100215f34-0x10021601b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_100215f34(double param_1,undefined *param_2)

{
  code *pcVar1;
  long lVar2;
  double dVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  double local_48;
  
  uStack_58 = 0x3ff0000000000000;
  local_60 = 0;
  FUN_100216bbc();
  FUN_100216bfc();
  (extension_Swift)::Swift::BinaryFloatingPoint::_random((Range<undefined>)&local_60,param_2);
  dVar3 = local_48;
  _log();
  param_1 = -param_1;
  _log1p();
  dVar3 = dVar3 / param_1;
  if (9.223372036854776e+18 <= dVar3) {
    lVar2 = 0x7fffffffffffffff;
  }
  else {
    if (0x7fefffffffffffff < (ulong)ABS(dVar3)) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x100216018);
      (*pcVar1)();
    }
    if (dVar3 <= -9.223372036854778e+18) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)SoftwareBreakpoint(1,0x10021601c);
      (*pcVar1)();
    }
    lVar2 = (long)dVar3;
  }
  return lVar2;
}

