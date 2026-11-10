// rea decompile_all
// name: FUN_100378158
// address: 0x100378158
// body: available
// range: 0x100378158-0x100378207 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined1  [16] FUN_100378158(undefined8 *param_1,ulong *param_2)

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
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  
  puVar3 = _malloc(0xc9);
  *param_1 = puVar3;
  uVar4 = *param_2;
  if ((long)uVar4 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100378204);
    (*pcVar2)();
  }
  if (uVar4 < *(ulong *)(*unaff_x20 + 0x10)) {
    lVar5 = *unaff_x20 + uVar4 * 0x68;
    uVar7 = *(undefined8 *)(lVar5 + 0x28);
    uVar6 = *(undefined8 *)(lVar5 + 0x20);
    uVar9 = *(undefined8 *)(lVar5 + 0x38);
    uVar8 = *(undefined8 *)(lVar5 + 0x30);
    uVar11 = *(undefined8 *)(lVar5 + 0x48);
    uVar10 = *(undefined8 *)(lVar5 + 0x40);
    puVar3[3] = uVar9;
    puVar3[2] = uVar8;
    puVar3[5] = uVar11;
    puVar3[4] = uVar10;
    uVar13 = *(undefined8 *)(lVar5 + 0x58);
    uVar12 = *(undefined8 *)(lVar5 + 0x50);
    uVar15 = *(undefined8 *)(lVar5 + 0x68);
    uVar14 = *(undefined8 *)(lVar5 + 0x60);
    uVar17 = *(undefined8 *)(lVar5 + 0x78);
    uVar16 = *(undefined8 *)(lVar5 + 0x70);
    uVar1 = *(undefined1 *)(lVar5 + 0x80);
    *(undefined1 *)(puVar3 + 0xc) = uVar1;
    puVar3[9] = uVar15;
    puVar3[8] = uVar14;
    puVar3[0xb] = uVar17;
    puVar3[10] = uVar16;
    puVar3[7] = uVar13;
    puVar3[6] = uVar12;
    puVar3[1] = uVar7;
    *puVar3 = uVar6;
    puVar3[0x14] = uVar13;
    puVar3[0x13] = uVar12;
    puVar3[0x16] = uVar15;
    puVar3[0x15] = uVar14;
    puVar3[0x18] = uVar17;
    puVar3[0x17] = uVar16;
    *(undefined1 *)(puVar3 + 0x19) = uVar1;
    puVar3[0xe] = uVar7;
    puVar3[0xd] = uVar6;
    puVar3[0x10] = uVar9;
    puVar3[0xf] = uVar8;
    puVar3[0x12] = uVar11;
    puVar3[0x11] = uVar10;
    auVar18._8_8_ = puVar3 + 0xd;
    auVar18._0_8_ = FUN_1003342f8;
    return auVar18;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100378208);
  (*pcVar2)();
}

