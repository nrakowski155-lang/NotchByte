// rea decompile_all
// name: FUN_1003983fc
// address: 0x1003983fc
// body: available
// range: 0x1003983fc-0x100398737 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003984f0) */
/* WARNING: Removing unreachable block (ram,0x00010039870c) */
/* WARNING: Removing unreachable block (ram,0x0001003984b0) */
/* WARNING: Removing unreachable block (ram,0x0001003986ec) */
/* WARNING: Removing unreachable block (ram,0x000100398470) */
/* WARNING: Removing unreachable block (ram,0x0001003986c0) */
/* WARNING: Removing unreachable block (ram,0x00010039842c) */
/* WARNING: Removing unreachable block (ram,0x00010039867c) */
/* WARNING: Removing unreachable block (ram,0x00010039844c) */
/* WARNING: Removing unreachable block (ram,0x000100398694) */
/* WARNING: Removing unreachable block (ram,0x000100398490) */
/* WARNING: Removing unreachable block (ram,0x0001003986d0) */
/* WARNING: Removing unreachable block (ram,0x0001003984d0) */
/* WARNING: Removing unreachable block (ram,0x0001003986fc) */
/* WARNING: Removing unreachable block (ram,0x000100398718) */
/* WARNING: Removing unreachable block (ram,0x000100398510) */
/* WARNING: Removing unreachable block (ram,0x000100398734) */
/* WARNING: Removing unreachable block (ram,0x000100398618) */

String FUN_1003983fc(void)

{
  String SVar1;
  undefined1 local_78 [72];
  
  FUN_1003414fc();
  FUN_10037b9b8();
  SVar1 = Swift::String::_init(local_78,&DAT_100731fd0);
  return SVar1;
}

