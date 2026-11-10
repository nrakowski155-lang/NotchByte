// rea decompile_all
// name: FUN_1000a8dd8
// address: 0x1000a8dd8
// body: available
// range: 0x1000a8dd8-0x1000a8f5b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000a8dd8(undefined8 *param_1,undefined8 param_2,code *param_3,undefined8 param_4,
                  byte param_5)

{
  byte bVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  code *pcVar8;
  undefined8 uVar9;
  
  if (DAT_100759c10 != -1) {
    param_3 = FUN_1001402d0;
    _swift_once(&DAT_100759c10);
  }
  uVar2 = DAT_100782c18;
  _swift_retain();
  FUN_10049b18c();
  bVar1 = param_5 & 1;
  pcVar8 = param_3;
  uVar9 = param_4;
  if (DAT_100759c20 != -1) {
    pcVar8 = FUN_100140414;
    _swift_once(&DAT_100759c20);
  }
  uVar3 = DAT_100782c28;
  _swift_retain();
  FUN_10049b18c();
  puVar4 = &DAT_100618010;
  _swift_getKeyPath();
  puVar5 = &DAT_100618038;
  _swift_getKeyPath();
  puVar6 = &DAT_100618060;
  _swift_getKeyPath();
  puVar7 = &DAT_100618088;
  _swift_getKeyPath();
  *param_1 = uVar2;
  param_1[1] = param_3;
  param_1[2] = param_4;
  *(byte *)(param_1 + 3) = bVar1;
  param_1[4] = uVar3;
  param_1[5] = pcVar8;
  param_1[6] = uVar9;
  *(byte *)(param_1 + 7) = param_5 & 1;
  param_1[8] = puVar4;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[0xf] = puVar5;
  param_1[0x10] = 0;
  *(undefined1 *)(param_1 + 0x11) = 0;
  param_1[0x12] = puVar6;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x14] = puVar7;
  param_1[0x15] = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  return;
}

