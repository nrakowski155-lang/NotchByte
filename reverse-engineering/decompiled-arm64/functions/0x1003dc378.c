// rea decompile_all
// name: thunk_FUN_1003dd464
// address: 0x1003dc378
// body: available
// range: 0x1003dc378-0x1003dc37b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_1003dd464(long *param_1,undefined8 param_2,long param_3,long param_4)

{
  long lVar1;
  long extraout_x8;
  long lVar2;
  
  lVar2 = *(long *)(param_3 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar2 + 0x40),param_2,param_2);
  (**(code **)(lVar2 + 0x10))(&stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0))
  ;
  lVar1 = param_3;
  (**(code **)(param_4 + 8))(param_3,param_4);
  *param_1 = lVar1;
  lVar1 = 0;
  FUN_1003dd288(0,param_3,param_4);
  (**(code **)(lVar2 + 0x20))
            ((long)param_1 + (long)*(int *)(lVar1 + 0x24),
             &stack0xffffffffffffffc0 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0),param_3);
  return;
}

