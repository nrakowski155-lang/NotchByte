// rea decompile_all
// name: FUN_1003784f4
// address: 0x1003784f4
// body: available
// range: 0x1003784f4-0x10037857b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1003784f4(undefined8 *param_1)

{
  code *pcVar1;
  long lVar2;
  long *unaff_x20;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined1 local_20;
  
  lVar2 = *unaff_x20;
  if (*(long *)(lVar2 + 0x10) != 0) {
    uStack_78 = *(undefined8 *)(lVar2 + 0x28);
    local_80 = *(undefined8 *)(lVar2 + 0x20);
    uStack_58 = *(undefined8 *)(lVar2 + 0x48);
    local_60 = *(undefined8 *)(lVar2 + 0x40);
    uStack_48 = *(undefined8 *)(lVar2 + 0x58);
    uStack_50 = *(undefined8 *)(lVar2 + 0x50);
    uStack_38 = *(undefined8 *)(lVar2 + 0x68);
    local_40 = *(undefined8 *)(lVar2 + 0x60);
    uStack_28 = *(undefined8 *)(lVar2 + 0x78);
    uStack_30 = *(undefined8 *)(lVar2 + 0x70);
    local_20 = *(undefined1 *)(lVar2 + 0x80);
    uVar7 = *(undefined8 *)(lVar2 + 0x20);
    uStack_68 = *(undefined8 *)(lVar2 + 0x38);
    uStack_70 = *(undefined8 *)(lVar2 + 0x30);
    uVar4 = *(undefined8 *)(lVar2 + 0x38);
    uVar3 = *(undefined8 *)(lVar2 + 0x30);
    uVar6 = *(undefined8 *)(lVar2 + 0x48);
    uVar5 = *(undefined8 *)(lVar2 + 0x40);
    param_1[1] = *(undefined8 *)(lVar2 + 0x28);
    *param_1 = uVar7;
    param_1[3] = uVar4;
    param_1[2] = uVar3;
    uVar4 = *(undefined8 *)(lVar2 + 0x58);
    uVar3 = *(undefined8 *)(lVar2 + 0x50);
    uVar8 = *(undefined8 *)(lVar2 + 0x68);
    uVar7 = *(undefined8 *)(lVar2 + 0x60);
    *(undefined1 *)(param_1 + 0xc) = local_20;
    param_1[9] = uVar8;
    param_1[8] = uVar7;
    param_1[0xb] = uStack_28;
    param_1[10] = uStack_30;
    param_1[5] = uVar6;
    param_1[4] = uVar5;
    param_1[7] = uVar4;
    param_1[6] = uVar3;
    FUN_100341718(&local_80,FUN_1003415a4,FUN_1003415b4);
    FUN_100385560(0,1);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x10037857c);
  (*pcVar1)();
}

