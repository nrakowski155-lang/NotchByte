// rea decompile_all
// name: FUN_1004313ac
// address: 0x1004313ac
// body: available
// range: 0x1004313ac-0x10043144f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1004313ac(undefined8 *param_1,ulong param_2)

{
  code *pcVar1;
  ulong uVar2;
  long lVar3;
  ulong uVar4;
  ulong *unaff_x20;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar4 = *unaff_x20;
  uVar2 = uVar4;
  _swift_isUniquelyReferenced_nonNull_native();
  if ((uVar2 & 1) == 0) {
    FUN_100430fd8();
  }
  if (param_2 < *(ulong *)(uVar4 + 0x10)) {
    lVar3 = uVar4 + param_2 * 0x60;
    uVar6 = *(undefined8 *)(lVar3 + 0x40);
    uVar8 = *(undefined8 *)(lVar3 + 0x58);
    uVar7 = *(undefined8 *)(lVar3 + 0x50);
    lVar5 = *(ulong *)(uVar4 + 0x10) - 1;
    param_1[5] = *(undefined8 *)(lVar3 + 0x48);
    param_1[4] = uVar6;
    param_1[7] = uVar8;
    param_1[6] = uVar7;
    uVar6 = *(undefined8 *)(lVar3 + 0x60);
    uVar8 = *(undefined8 *)(lVar3 + 0x78);
    uVar7 = *(undefined8 *)(lVar3 + 0x70);
    param_1[9] = *(undefined8 *)(lVar3 + 0x68);
    param_1[8] = uVar6;
    param_1[0xb] = uVar8;
    param_1[10] = uVar7;
    uVar6 = *(undefined8 *)(lVar3 + 0x20);
    uVar8 = *(undefined8 *)(lVar3 + 0x38);
    uVar7 = *(undefined8 *)(lVar3 + 0x30);
    param_1[1] = *(undefined8 *)(lVar3 + 0x28);
    *param_1 = uVar6;
    param_1[3] = uVar8;
    param_1[2] = uVar7;
    _memmove((void *)(lVar3 + 0x20),(void *)(lVar3 + 0x80),(lVar5 - param_2) * 0x60);
    *(long *)(uVar4 + 0x10) = lVar5;
    *unaff_x20 = uVar4;
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100431450);
  (*pcVar1)();
}

