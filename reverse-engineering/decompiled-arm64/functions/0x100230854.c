// rea decompile_all
// name: FUN_100230854
// address: 0x100230854
// body: available
// range: 0x100230854-0x1002308f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100230854(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,long param_6)

{
  undefined1 *puVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_5 + -8);
  puVar1 = &stack0xffffffffffffffc0 + -(*(long *)(lVar2 + 0x40) + 0xfU & 0xfffffffffffffff0);
  Swift::Numeric::__infix
            (puVar1,param_2,param_3,param_5,
             *(undefined8 *)(*(long *)(*(long *)(param_6 + 8) + 8) + 8));
  Swift::AdditiveArithmetic::__infix
            (param_1,puVar1,param_4,param_5,
             *(undefined8 *)(*(long *)(*(long *)(param_6 + 0x10) + 8) + 8));
  (**(code **)(lVar2 + 8))(puVar1,param_5);
  return;
}

