// rea decompile_all
// name: FUN_100483e44
// address: 0x100483e44
// body: available
// range: 0x100483e44-0x100483f83 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x000100483ec0) */

undefined * FUN_100483e44(undefined8 param_1,ulong param_2,Data param_3)

{
  undefined *puVar1;
  
  puVar1 = (undefined *)0x0;
  if (param_2 >> 0x3c < 0xf) {
    FUN_10000f128(0,&DAT_1007785f8,&PTR__OBJC_CLASS___NSKeyedUnarchiver_100746bd0);
    FUN_10008645c(param_1,param_2);
    (extension_Foundation)::__C::NSKeyedUnarchiver::_unarchivedObject(param_3);
    FUN_1000b5038(param_1,param_2);
    puVar1 = param_3.unknown;
  }
  return puVar1;
}

