// rea decompile_all
// name: FUN_100378038
// address: 0x100378038
// body: available
// range: 0x100378038-0x100378157 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x100378154 to 0x10059d18c _free (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100378038(undefined8 *param_1,ulong param_2)

{
  undefined8 *puVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  
  pvVar3 = (void *)*param_1;
  puVar1 = (undefined8 *)((long)pvVar3 + 0x138);
  if ((param_2 & 1) == 0) {
    *(undefined8 *)((long)pvVar3 + 0x118) = *(undefined8 *)((long)pvVar3 + 0x180);
    *(undefined8 *)((long)pvVar3 + 0x110) = *(undefined8 *)((long)pvVar3 + 0x178);
    *(undefined8 *)((long)pvVar3 + 0x128) = *(undefined8 *)((long)pvVar3 + 400);
    *(undefined8 *)((long)pvVar3 + 0x120) = *(undefined8 *)((long)pvVar3 + 0x188);
    *(undefined1 *)((long)pvVar3 + 0x130) = *(undefined1 *)((long)pvVar3 + 0x198);
    *(undefined8 *)((long)pvVar3 + 0xd8) = *(undefined8 *)((long)pvVar3 + 0x140);
    *(undefined8 *)((long)pvVar3 + 0xd0) = *puVar1;
    *(undefined8 *)((long)pvVar3 + 0xe8) = *(undefined8 *)((long)pvVar3 + 0x150);
    *(undefined8 *)((long)pvVar3 + 0xe0) = *(undefined8 *)((long)pvVar3 + 0x148);
    *(undefined8 *)((long)pvVar3 + 0xf8) = *(undefined8 *)((long)pvVar3 + 0x160);
    *(undefined8 *)((long)pvVar3 + 0xf0) = *(undefined8 *)((long)pvVar3 + 0x158);
    *(undefined8 *)((long)pvVar3 + 0x108) = *(undefined8 *)((long)pvVar3 + 0x170);
    *(undefined8 *)((long)pvVar3 + 0x100) = *(undefined8 *)((long)pvVar3 + 0x168);
    FUN_10037bfa4((long)pvVar3 + 0xd0,*(undefined8 *)((long)pvVar3 + 0x208));
    lVar2 = (long)pvVar3 + 0xd0;
  }
  else {
    *(undefined8 *)((long)pvVar3 + 0xa0) = *(undefined8 *)((long)pvVar3 + 0x170);
    *(undefined8 *)((long)pvVar3 + 0x98) = *(undefined8 *)((long)pvVar3 + 0x168);
    *(undefined8 *)((long)pvVar3 + 0xb0) = *(undefined8 *)((long)pvVar3 + 0x180);
    *(undefined8 *)((long)pvVar3 + 0xa8) = *(undefined8 *)((long)pvVar3 + 0x178);
    *(undefined8 *)((long)pvVar3 + 0xc0) = *(undefined8 *)((long)pvVar3 + 400);
    *(undefined8 *)((long)pvVar3 + 0xb8) = *(undefined8 *)((long)pvVar3 + 0x188);
    *(undefined8 *)((long)pvVar3 + 0x70) = *(undefined8 *)((long)pvVar3 + 0x140);
    *(undefined8 *)((long)pvVar3 + 0x68) = *puVar1;
    *(undefined8 *)((long)pvVar3 + 0x80) = *(undefined8 *)((long)pvVar3 + 0x150);
    *(undefined8 *)((long)pvVar3 + 0x78) = *(undefined8 *)((long)pvVar3 + 0x148);
    uVar4 = *(undefined8 *)((long)pvVar3 + 0x208);
    *(undefined1 *)((long)pvVar3 + 200) = *(undefined1 *)((long)pvVar3 + 0x198);
    *(undefined8 *)((long)pvVar3 + 0x90) = *(undefined8 *)((long)pvVar3 + 0x160);
    *(undefined8 *)((long)pvVar3 + 0x88) = *(undefined8 *)((long)pvVar3 + 0x158);
    FUN_100341718((long)pvVar3 + 0x68,FUN_1003415a4,FUN_1003415b4);
    FUN_10037bfa4((long)pvVar3 + 0x68,uVar4);
    FUN_100341718((long)pvVar3 + 0x68,FUN_1003417b8,FUN_100341668);
    *(undefined8 *)((long)pvVar3 + 0x1e8) = *(undefined8 *)((long)pvVar3 + 0x180);
    *(undefined8 *)((long)pvVar3 + 0x1e0) = *(undefined8 *)((long)pvVar3 + 0x178);
    *(undefined8 *)((long)pvVar3 + 0x1f8) = *(undefined8 *)((long)pvVar3 + 400);
    *(undefined8 *)((long)pvVar3 + 0x1f0) = *(undefined8 *)((long)pvVar3 + 0x188);
    *(undefined1 *)((long)pvVar3 + 0x200) = *(undefined1 *)((long)pvVar3 + 0x198);
    *(undefined8 *)((long)pvVar3 + 0x1a8) = *(undefined8 *)((long)pvVar3 + 0x140);
    *(undefined8 *)((long)pvVar3 + 0x1a0) = *puVar1;
    *(undefined8 *)((long)pvVar3 + 0x1b8) = *(undefined8 *)((long)pvVar3 + 0x150);
    *(undefined8 *)((long)pvVar3 + 0x1b0) = *(undefined8 *)((long)pvVar3 + 0x148);
    *(undefined8 *)((long)pvVar3 + 0x1c8) = *(undefined8 *)((long)pvVar3 + 0x160);
    *(undefined8 *)((long)pvVar3 + 0x1c0) = *(undefined8 *)((long)pvVar3 + 0x158);
    *(undefined8 *)((long)pvVar3 + 0x1d8) = *(undefined8 *)((long)pvVar3 + 0x170);
    *(undefined8 *)((long)pvVar3 + 0x1d0) = *(undefined8 *)((long)pvVar3 + 0x168);
    lVar2 = (long)pvVar3 + 0x1a0;
  }
  FUN_100341718(lVar2,FUN_1003417b8,FUN_100341668);
  _free(pvVar3);
  return;
}

