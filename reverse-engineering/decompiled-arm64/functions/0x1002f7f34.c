// rea decompile_all
// name: FUN_1002f7f34
// address: 0x1002f7f34
// body: available
// range: 0x1002f7f34-0x1002f8053 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


bool FUN_1002f7f34(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,char *param_8,
                  undefined8 param_9,undefined8 param_10)

{
  int iVar1;
  bool bVar7;
  size_t sVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  undefined1 auStack_80 [48];
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = (int)auStack_80;
  iVar2 = (int)auStack_80;
  iVar3 = (int)auStack_80;
  iVar4 = (int)auStack_80;
  iVar5 = (int)auStack_80;
  iVar6 = (int)auStack_80;
  puVar9 = auStack_80;
  puVar10 = auStack_80;
  FUN_1002a2620(auStack_80,0);
  if ((((iVar1 != 0) && (FUN_1002a2f98(auStack_80,(uint)param_3 & 0xffff), iVar2 != 0)) &&
      (FUN_1002a2ca0(auStack_80,"HPKE-v1",7), iVar3 != 0)) &&
     (FUN_1002a2ca0(auStack_80,param_6,param_7), iVar4 != 0)) {
    sVar8 = _strlen(param_8);
    FUN_1002a2ca0(auStack_80,param_8,sVar8);
    if ((iVar5 != 0) && (FUN_1002a2ca0(auStack_80,param_9,param_10), iVar6 != 0)) {
      FUN_1002a2980(auStack_80);
      FUN_1002a29bc(auStack_80);
      FUN_1002e699c(param_2,param_3,param_1,param_4,param_5,puVar9,puVar10);
      bVar7 = (int)param_2 != 0;
      goto LAB_1002f802c;
    }
  }
  bVar7 = false;
LAB_1002f802c:
  FUN_1002a26b0(auStack_80);
  return bVar7;
}

