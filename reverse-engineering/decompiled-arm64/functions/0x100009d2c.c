// rea decompile_all
// name: FUN_100009d2c
// address: 0x100009d2c
// body: available
// range: 0x100009d2c-0x100009df3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_100009d2c(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar1 = *param_1;
  uVar6 = param_1[1];
  uVar11 = param_1[3];
  uVar12 = param_1[5];
  uVar13 = param_1[7];
  uVar2 = param_1[0x15];
  uVar7 = param_1[0x16];
  uVar3 = param_1[0x17];
  uVar8 = param_1[0x18];
  uVar4 = param_1[0x19];
  uVar9 = param_1[0x1a];
  uVar5 = param_1[0x1b];
  uVar10 = param_1[0x1c];
  _swift_retain(param_1[0xc]);
  _swift_retain(uVar1);
  _swift_retain(uVar6);
  _swift_bridgeObjectRetain(uVar11);
  _swift_retain(uVar12);
  _swift_retain(uVar13);
  FUN_100009df4(uVar2,uVar7);
  FUN_100009df4(uVar3,uVar8);
  FUN_100009df4(uVar4,uVar9);
  FUN_100009df4(uVar5,uVar10);
  return param_1;
}

