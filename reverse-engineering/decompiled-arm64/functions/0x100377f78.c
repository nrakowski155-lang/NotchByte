// rea decompile_all
// name: FUN_100377f78
// address: 0x100377f78
// body: available
// range: 0x100377f78-0x100378037 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100377f78(undefined8 *param_1,ulong param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  long lVar3;
  long *unaff_x20;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  
  puVar2 = _malloc(0x218);
  *param_1 = puVar2;
  puVar2[0x42] = unaff_x20;
  puVar2[0x41] = param_2;
  if ((long)param_2 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100378034);
    (*pcVar1)();
  }
  if (param_2 < *(ulong *)(*unaff_x20 + 0x10)) {
    lVar3 = *unaff_x20 + param_2 * 0x68;
    uVar5 = *(undefined8 *)(lVar3 + 0x28);
    uVar4 = *(undefined8 *)(lVar3 + 0x20);
    uVar6 = *(undefined8 *)(lVar3 + 0x30);
    uVar8 = *(undefined8 *)(lVar3 + 0x48);
    uVar7 = *(undefined8 *)(lVar3 + 0x40);
    puVar2[3] = *(undefined8 *)(lVar3 + 0x38);
    puVar2[2] = uVar6;
    puVar2[5] = uVar8;
    puVar2[4] = uVar7;
    puVar2[1] = uVar5;
    *puVar2 = uVar4;
    uVar5 = *(undefined8 *)(lVar3 + 0x58);
    uVar4 = *(undefined8 *)(lVar3 + 0x50);
    uVar7 = *(undefined8 *)(lVar3 + 0x68);
    uVar6 = *(undefined8 *)(lVar3 + 0x60);
    uVar9 = *(undefined8 *)(lVar3 + 0x78);
    uVar8 = *(undefined8 *)(lVar3 + 0x70);
    *(undefined1 *)(puVar2 + 0xc) = *(undefined1 *)(lVar3 + 0x80);
    puVar2[9] = uVar7;
    puVar2[8] = uVar6;
    puVar2[0xb] = uVar9;
    puVar2[10] = uVar8;
    puVar2[7] = uVar5;
    puVar2[6] = uVar4;
    _memmove(puVar2 + 0x27,(void *)(lVar3 + 0x20),0x61);
    FUN_100341718(puVar2,FUN_1003415a4,FUN_1003415b4);
    auVar10._8_8_ = puVar2 + 0x27;
    auVar10._0_8_ = FUN_100378038;
    return auVar10;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100378038);
  (*pcVar1)();
}

