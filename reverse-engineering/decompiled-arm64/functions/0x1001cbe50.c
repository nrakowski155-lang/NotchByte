// rea decompile_all
// name: FUN_1001cbe50
// address: 0x1001cbe50
// body: available
// range: 0x1001cbe50-0x1001cbf1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001cbe50(undefined8 param_1,ulong param_2,long param_3)

{
  undefined8 uVar1;
  code *pcVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  long lVar7;
  
  uVar1 = *(undefined8 *)(param_3 + 0x10);
  uVar5 = *(undefined8 *)(param_3 + 0x20);
  lVar3 = 0;
  FUN_1001d2a1c(0,uVar1,*(undefined8 *)(param_3 + 0x18),uVar5);
  lVar7 = *(long *)(lVar3 + -8);
  puVar6 = &stack0xffffffffffffffa0 + -(*(long *)(lVar7 + 0x40) + 0xfU & 0xfffffffffffffff0);
  FUN_1001cb8b8(puVar6,param_3);
  uVar4 = param_2;
  FUN_1001cb42c(param_2,puVar6,uVar1);
  (**(code **)(lVar7 + 8))(puVar6,lVar3);
  if ((uVar4 & 1) == 0) {
    __dispatch_thunk_of_Swift_Collection_subscript_getter____Swift_Range<A_Index>___>_A_SubSequence
              (param_1,param_2,uVar1,uVar5);
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1001cbf20);
  (*pcVar2)();
}

