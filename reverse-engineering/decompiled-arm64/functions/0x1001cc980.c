// rea decompile_all
// name: FUN_1001cc980
// address: 0x1001cc980
// body: available
// range: 0x1001cc980-0x1001cca67 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001cc980(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_5 + -8);
  lVar2 = *(long *)(lVar3 + 0x40);
  (**(code **)(lVar3 + 0x10))
            (&stack0xffffffffffffffa0 + -(lVar2 + 0xfU & 0xfffffffffffffff0),param_2,param_5);
  puVar1 = &DAT_100717d20;
  _swift_allocObject(&DAT_100717d20,0x38,7);
  *(long *)(puVar1 + 0x10) = param_5;
  *(undefined8 *)(puVar1 + 0x18) = param_6;
  *(undefined8 *)(puVar1 + 0x20) = param_7;
  *(undefined8 *)(puVar1 + 0x28) = param_8;
  *(undefined8 *)(puVar1 + 0x30) = param_6;
  FUN_1001cacd0(param_1,&stack0xffffffffffffffa0 + -(lVar2 + 0xfU & 0xfffffffffffffff0),param_3,
                param_4,FUN_1001d2a80,puVar1,param_5,param_6,param_7);
  (**(code **)(lVar3 + 8))(param_2,param_5);
  return;
}

