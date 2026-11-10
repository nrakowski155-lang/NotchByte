// rea decompile_all
// name: FUN_100395428
// address: 0x100395428
// body: available
// range: 0x100395428-0x1003954c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100395428(undefined8 *param_1,ulong *param_2)

{
  undefined1 uVar1;
  code *pcVar2;
  undefined8 *puVar3;
  ulong uVar4;
  long lVar5;
  long *unaff_x20;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  
  puVar3 = _malloc(0x89);
  *param_1 = puVar3;
  uVar4 = *param_2;
  if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1003954c4);
    (*pcVar2)();
  }
  if (uVar4 < *(ulong *)(*unaff_x20 + 0x10)) {
    lVar5 = *unaff_x20 + uVar4 * 0x48;
    uVar7 = *(undefined8 *)(lVar5 + 0x38);
    uVar6 = *(undefined8 *)(lVar5 + 0x30);
    uVar9 = *(undefined8 *)(lVar5 + 0x48);
    uVar8 = *(undefined8 *)(lVar5 + 0x40);
    uVar11 = *(undefined8 *)(lVar5 + 0x58);
    uVar10 = *(undefined8 *)(lVar5 + 0x50);
    uVar1 = *(undefined1 *)(lVar5 + 0x60);
    *(undefined1 *)(puVar3 + 8) = uVar1;
    puVar3[5] = uVar9;
    puVar3[4] = uVar8;
    puVar3[7] = uVar11;
    puVar3[6] = uVar10;
    puVar3[3] = uVar7;
    puVar3[2] = uVar6;
    uVar13 = *(undefined8 *)(lVar5 + 0x28);
    uVar12 = *(undefined8 *)(lVar5 + 0x20);
    puVar3[1] = uVar13;
    *puVar3 = uVar12;
    puVar3[0xc] = uVar7;
    puVar3[0xb] = uVar6;
    puVar3[0xe] = uVar9;
    puVar3[0xd] = uVar8;
    puVar3[0x10] = uVar11;
    puVar3[0xf] = uVar10;
    *(undefined1 *)(puVar3 + 0x11) = uVar1;
    puVar3[10] = uVar13;
    puVar3[9] = uVar12;
    auVar14._8_8_ = puVar3 + 9;
    auVar14._0_8_ = FUN_1003342f8;
    return auVar14;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1003954c8);
  (*pcVar2)();
}

