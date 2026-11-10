// rea decompile_all
// name: FUN_100440f64
// address: 0x100440f64
// body: available
// range: 0x100440f64-0x100441053 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100440f64(long param_1,ulong param_2,ulong param_3)

{
  int iVar1;
  code *pcVar2;
  long lVar3;
  long unaff_x21;
  
  lVar3 = param_1;
  FUN_100432c24();
  if ((unaff_x21 == 0) && (param_3 >> 1 != param_2)) {
    if ((long)(param_3 >> 1) <= (long)param_2) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x100441054);
      (*pcVar2)();
    }
    if ((*(char *)(param_1 + param_2) < '\0') &&
       (iVar1 = (int)LZCOUNT((uint)lVar3 & 0xffff) + -0x10, iVar1 != 0)) {
      iVar1 = 0x10 - iVar1;
      NEON_ushl(0xff00000000ff,CONCAT44(iVar1,iVar1) & 0xffff0000ffff,4);
    }
  }
  return;
}

