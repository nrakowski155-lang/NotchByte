// rea decompile_all
// name: FUN_100394ed8
// address: 0x100394ed8
// body: available
// range: 0x100394ed8-0x100394f87 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100394ed8(undefined8 *param_1,ulong *param_2)

{
  code *pcVar1;
  undefined8 *puVar2;
  ulong uVar3;
  long lVar4;
  long *unaff_x20;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  
  puVar2 = _malloc(0x178);
  *param_1 = puVar2;
  uVar3 = *param_2;
  puVar2[0x2d] = unaff_x20;
  puVar2[0x2e] = uVar3;
  if ((long)uVar3 < 0) {
                    /* WARNING: Does not return */
    pcVar1 = (code *)SoftwareBreakpoint(1,0x100394f84);
    (*pcVar1)();
  }
  if (uVar3 < *(ulong *)(*unaff_x20 + 0x10)) {
    lVar4 = *unaff_x20 + uVar3 * 0x48;
    uVar5 = *(undefined8 *)(lVar4 + 0x20);
    puVar2[1] = *(undefined8 *)(lVar4 + 0x28);
    *puVar2 = uVar5;
    uVar6 = *(undefined8 *)(lVar4 + 0x38);
    uVar5 = *(undefined8 *)(lVar4 + 0x30);
    uVar8 = *(undefined8 *)(lVar4 + 0x48);
    uVar7 = *(undefined8 *)(lVar4 + 0x40);
    uVar10 = *(undefined8 *)(lVar4 + 0x58);
    uVar9 = *(undefined8 *)(lVar4 + 0x50);
    *(undefined1 *)(puVar2 + 8) = *(undefined1 *)(lVar4 + 0x60);
    puVar2[5] = uVar8;
    puVar2[4] = uVar7;
    puVar2[7] = uVar10;
    puVar2[6] = uVar9;
    puVar2[3] = uVar6;
    puVar2[2] = uVar5;
    _memmove(puVar2 + 0x1b,(void *)(lVar4 + 0x20),0x41);
    FUN_10033aa7c(puVar2,FUN_1003415b4);
    auVar11._8_8_ = puVar2 + 0x1b;
    auVar11._0_8_ = FUN_100394f88;
    return auVar11;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100394f88);
  (*pcVar1)();
}

