// rea decompile_all
// name: FUN_100225848
// address: 0x100225848
// body: available
// range: 0x100225848-0x1002258f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100225848(undefined8 param_1,long param_2,long param_3,code *param_4)

{
  code *pcVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  long unaff_x20;
  long lVar5;
  
  lVar5 = *(long *)(param_3 + 0x10);
  lVar2 = *(long *)(lVar5 + -8);
  lVar4 = *(long *)(lVar2 + 0x40);
  (**(code **)(lVar2 + 0x10))(&stack0xffffffffffffffb0 + -(lVar4 + 0xfU & 0xfffffffffffffff0));
  lVar3 = *(long *)(unaff_x20 + *(int *)(param_3 + 0x24));
  lVar2 = lVar3 * param_2;
  if (SUB168(SEXT816(lVar3) * SEXT816(param_2),8) == lVar2 >> 0x3f) {
    (*param_4)(param_1,&stack0xffffffffffffffb0 + -(lVar4 + 0xfU & 0xfffffffffffffff0),lVar2,lVar5,
               *(undefined8 *)(param_3 + 0x18));
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1002258f4);
  (*pcVar1)();
}

