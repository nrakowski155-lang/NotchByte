// rea decompile_all
// name: FUN_1000f9aec
// address: 0x1000f9aec
// body: available
// range: 0x1000f9aec-0x1000f9bfb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000f9aec(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 *param_6)

{
  code *pcVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined1 local_60;
  
  if (-1 < param_5 + 0x4000000000000000) {
    uVar3 = *param_6;
    uStack_68 = param_6[2];
    local_70 = param_6[1];
    local_60 = *(undefined1 *)(param_6 + 3);
    uVar4 = param_6[4];
    uStack_88 = param_6[6];
    local_90 = param_6[5];
    local_80 = *(undefined1 *)(param_6 + 7);
    puVar2 = &DAT_10070e838;
    _swift_allocObject(&DAT_10070e838,0x60,7);
    uVar5 = *param_6;
    uVar7 = param_6[3];
    uVar6 = param_6[2];
    *(undefined8 *)(puVar2 + 0x18) = param_6[1];
    *(undefined8 *)(puVar2 + 0x10) = uVar5;
    *(undefined8 *)(puVar2 + 0x28) = uVar7;
    *(undefined8 *)(puVar2 + 0x20) = uVar6;
    uVar5 = param_6[4];
    *(undefined8 *)(puVar2 + 0x38) = param_6[5];
    *(undefined8 *)(puVar2 + 0x30) = uVar5;
    uVar5 = *(undefined8 *)((long)param_6 + 0x29);
    *(undefined8 *)(puVar2 + 0x41) = *(undefined8 *)((long)param_6 + 0x31);
    *(undefined8 *)(puVar2 + 0x39) = uVar5;
    *(undefined8 *)(puVar2 + 0x50) = param_3;
    *(undefined8 *)(puVar2 + 0x58) = param_4;
    _swift_bridgeObjectRetain_n(param_4,2);
    _swift_retain(uVar3);
    FUN_100043584(&local_70);
    _swift_retain(uVar4);
    FUN_100043584(&local_90);
    *param_1 = param_3;
    param_1[1] = param_4;
    param_1[2] = 0x65766f6d6552;
    param_1[3] = 0xe600000000000000;
    *(bool *)(param_1 + 4) = param_5 * 2 <= param_2;
    param_1[5] = FUN_1000facbc;
    param_1[6] = puVar2;
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x1000f9bfc);
  (*pcVar1)();
}

