// rea decompile_all
// name: FUN_100373f18
// address: 0x100373f18
// body: available
// range: 0x100373f18-0x100373ff3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100373ff0 to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100373f18(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  void *pvVar4;
  
  pvVar4 = (void *)*param_1;
  puVar1 = (undefined8 *)((long)pvVar4 + 0xd8);
  if ((param_2 & 1) == 0) {
    *(undefined8 *)((long)pvVar4 + 0xb8) = *(undefined8 *)((long)pvVar4 + 0x100);
    *(undefined8 *)((long)pvVar4 + 0xb0) = *(undefined8 *)((long)pvVar4 + 0xf8);
    *(undefined8 *)((long)pvVar4 + 200) = *(undefined8 *)((long)pvVar4 + 0x110);
    *(undefined8 *)((long)pvVar4 + 0xc0) = *(undefined8 *)((long)pvVar4 + 0x108);
    *(undefined2 *)((long)pvVar4 + 0xd0) = *(undefined2 *)((long)pvVar4 + 0x118);
    *(undefined8 *)((long)pvVar4 + 0x98) = *(undefined8 *)((long)pvVar4 + 0xe0);
    *(undefined8 *)((long)pvVar4 + 0x90) = *puVar1;
    *(undefined8 *)((long)pvVar4 + 0xa8) = *(undefined8 *)((long)pvVar4 + 0xf0);
    *(undefined8 *)((long)pvVar4 + 0xa0) = *(undefined8 *)((long)pvVar4 + 0xe8);
    FUN_100375114((long)pvVar4 + 0x90,*(undefined8 *)((long)pvVar4 + 0x170));
    lVar3 = (long)pvVar4 + 0x90;
  }
  else {
    uVar2 = *(undefined8 *)((long)pvVar4 + 0x170);
    *(undefined8 *)((long)pvVar4 + 0x60) = *(undefined8 *)((long)pvVar4 + 0xf0);
    *(undefined8 *)((long)pvVar4 + 0x58) = *(undefined8 *)((long)pvVar4 + 0xe8);
    *(undefined8 *)((long)pvVar4 + 0x70) = *(undefined8 *)((long)pvVar4 + 0x100);
    *(undefined8 *)((long)pvVar4 + 0x68) = *(undefined8 *)((long)pvVar4 + 0xf8);
    *(undefined8 *)((long)pvVar4 + 0x80) = *(undefined8 *)((long)pvVar4 + 0x110);
    *(undefined8 *)((long)pvVar4 + 0x78) = *(undefined8 *)((long)pvVar4 + 0x108);
    *(undefined2 *)((long)pvVar4 + 0x88) = *(undefined2 *)((long)pvVar4 + 0x118);
    *(undefined8 *)((long)pvVar4 + 0x50) = *(undefined8 *)((long)pvVar4 + 0xe0);
    *(undefined8 *)((long)pvVar4 + 0x48) = *puVar1;
    FUN_10033c8e8((long)pvVar4 + 0x48,FUN_10033b85c);
    FUN_100375114((long)pvVar4 + 0x48,uVar2);
    FUN_10033c8e8((long)pvVar4 + 0x48,FUN_10033b8f4);
    *(undefined8 *)((long)pvVar4 + 0x148) = *(undefined8 *)((long)pvVar4 + 0x100);
    *(undefined8 *)((long)pvVar4 + 0x140) = *(undefined8 *)((long)pvVar4 + 0xf8);
    *(undefined8 *)((long)pvVar4 + 0x158) = *(undefined8 *)((long)pvVar4 + 0x110);
    *(undefined8 *)((long)pvVar4 + 0x150) = *(undefined8 *)((long)pvVar4 + 0x108);
    *(undefined2 *)((long)pvVar4 + 0x160) = *(undefined2 *)((long)pvVar4 + 0x118);
    *(undefined8 *)((long)pvVar4 + 0x128) = *(undefined8 *)((long)pvVar4 + 0xe0);
    *(undefined8 *)((long)pvVar4 + 0x120) = *puVar1;
    *(undefined8 *)((long)pvVar4 + 0x138) = *(undefined8 *)((long)pvVar4 + 0xf0);
    *(undefined8 *)((long)pvVar4 + 0x130) = *(undefined8 *)((long)pvVar4 + 0xe8);
    lVar3 = (long)pvVar4 + 0x120;
  }
  FUN_10033c8e8(lVar3,FUN_10033b8f4);
  _free(pvVar4);
  return;
}

