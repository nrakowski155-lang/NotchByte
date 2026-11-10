// rea decompile_all
// name: FUN_1004f56ac
// address: 0x1004f56ac
// body: available
// range: 0x1004f56ac-0x1004f5707 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int FUN_1004f56ac(long param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = (int)param_1 +
          ((int)(SUB168(SEXT816(param_1) * SEXT816(0x4924924924924925),8) >> 1) -
          (SUB164(SEXT816(param_1) * SEXT816(0x4924924924924925),0xc) >> 0x1f)) * -7 +
          (param_2 & 0xff) + 7;
  uVar2 = (uVar1 & 0xffff) * 0x2493 >> 0x10;
  return uVar1 + (uVar2 + ((uVar1 - uVar2 & 0xfffe) >> 1) >> 2) * -7;
}

