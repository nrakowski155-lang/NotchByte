// rea decompile_all
// name: thunk_FUN_10022e0cc
// address: 0x10022e0c8
// body: available
// range: 0x10022e0c8-0x10022e0cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void thunk_FUN_10022e0cc(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4
                        ,long param_5,long param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_5 + -8);
  lVar1 = *(long *)(lVar3 + 0x40);
  lVar2 = *(long *)(*(long *)(param_6 + 8) + 8);
  Swift::Numeric::__infix(param_1,param_3,param_4,param_5,*(undefined8 *)(lVar2 + 8));
  __dispatch_thunk_of_static_Swift_SignedNumeric___prefix_A___>_A
            (&stack0xffffffffffffffa0 + -(lVar1 + 0xfU & 0xfffffffffffffff0),param_1,param_5,lVar2);
  Swift::FloatingPoint::addingProduct
            (param_2,param_3,param_4,param_5,*(undefined8 *)(param_6 + 0x18));
  (**(code **)(lVar3 + 8))(&stack0xffffffffffffffa0 + -(lVar1 + 0xfU & 0xfffffffffffffff0),param_5);
  return;
}

