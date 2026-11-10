// rea decompile_all
// name: FUN_10020d3b0
// address: 0x10020d3b0
// body: available
// range: 0x10020d3b0-0x10020d47f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10020d3b0(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long unaff_x20;
  long lVar6;
  undefined8 uVar7;
  long lVar8;
  
  lVar6 = *(long *)(param_2 + 0x10);
  lVar8 = *(long *)(lVar6 + -8);
  lVar5 = *(long *)(lVar8 + 0x40);
  (**(code **)(lVar8 + 0x10))(&stack0xffffffffffffffb0 + -(lVar5 + 0xfU & 0xfffffffffffffff0));
  uVar7 = *(undefined8 *)(unaff_x20 + *(int *)(param_2 + 0x24));
  puVar1 = (undefined8 *)(unaff_x20 + *(int *)(param_2 + 0x28));
  uVar2 = *puVar1;
  uVar3 = puVar1[1];
  lVar4 = 0;
  FUN_10020d810(0,lVar6,*(undefined8 *)(param_2 + 0x18));
  *(undefined1 *)(param_1 + *(int *)(lVar4 + 0x2c)) = 1;
  (**(code **)(lVar8 + 0x20))
            (param_1,&stack0xffffffffffffffb0 + -(lVar5 + 0xfU & 0xfffffffffffffff0),lVar6);
  *(undefined8 *)(param_1 + *(int *)(lVar4 + 0x24)) = uVar7;
  puVar1 = (undefined8 *)(param_1 + *(int *)(lVar4 + 0x28));
  *puVar1 = uVar2;
  puVar1[1] = uVar3;
  _swift_bridgeObjectRetain(uVar7);
  return;
}

