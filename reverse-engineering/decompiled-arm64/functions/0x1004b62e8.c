// rea decompile_all
// name: FUN_1004b62e8
// address: 0x1004b62e8
// body: available
// range: 0x1004b62e8-0x1004b6487 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


int * FUN_1004b62e8(int *param_1,int *param_2)

{
  long lVar1;
  undefined1 uVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (param_1 == param_2) {
    return param_1;
  }
  uVar3 = (uint)*(byte *)(param_1 + 10);
  if (5 < *(byte *)(param_1 + 10)) {
    uVar3 = *param_1 + 6;
  }
  if (uVar3 < 6) {
    FUN_100009f08(param_1);
  }
  uVar3 = (uint)*(byte *)(param_2 + 10);
  if (5 < *(byte *)(param_2 + 10)) {
    uVar3 = *param_2 + 6;
  }
  if ((int)uVar3 < 3) {
    if (uVar3 == 0) {
      lVar1 = *(long *)(param_2 + 6);
      *(long *)(param_1 + 6) = lVar1;
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
      (*(code *)**(undefined8 **)(lVar1 + -8))(param_1);
      *(undefined1 *)(param_1 + 10) = 0;
      return param_1;
    }
    if (uVar3 == 1) {
      lVar1 = *(long *)(param_2 + 6);
      *(long *)(param_1 + 6) = lVar1;
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
      (*(code *)**(undefined8 **)(lVar1 + -8))(param_1);
      uVar2 = 1;
    }
    else {
      if (uVar3 != 2) {
LAB_1004b6414:
        uVar5 = *(undefined8 *)(param_2 + 2);
        uVar4 = *(undefined8 *)param_2;
        uVar7 = *(undefined8 *)(param_2 + 6);
        uVar6 = *(undefined8 *)(param_2 + 4);
        uVar8 = *(undefined8 *)((long)param_2 + 0x19);
        *(undefined8 *)((long)param_1 + 0x21) = *(undefined8 *)((long)param_2 + 0x21);
        *(undefined8 *)((long)param_1 + 0x19) = uVar8;
        *(undefined8 *)(param_1 + 2) = uVar5;
        *(undefined8 *)param_1 = uVar4;
        *(undefined8 *)(param_1 + 6) = uVar7;
        *(undefined8 *)(param_1 + 4) = uVar6;
        return param_1;
      }
      lVar1 = *(long *)(param_2 + 6);
      *(long *)(param_1 + 6) = lVar1;
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
      (*(code *)**(undefined8 **)(lVar1 + -8))(param_1);
      uVar2 = 2;
    }
  }
  else if (uVar3 == 3) {
    lVar1 = *(long *)(param_2 + 6);
    *(long *)(param_1 + 6) = lVar1;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    (*(code *)**(undefined8 **)(lVar1 + -8))(param_1);
    uVar2 = 3;
  }
  else if (uVar3 == 4) {
    lVar1 = *(long *)(param_2 + 6);
    *(long *)(param_1 + 6) = lVar1;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    (*(code *)**(undefined8 **)(lVar1 + -8))(param_1);
    uVar2 = 4;
  }
  else {
    if (uVar3 != 5) goto LAB_1004b6414;
    lVar1 = *(long *)(param_2 + 6);
    *(long *)(param_1 + 6) = lVar1;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    (*(code *)**(undefined8 **)(lVar1 + -8))(param_1);
    uVar2 = 5;
  }
  *(undefined1 *)(param_1 + 10) = uVar2;
  return param_1;
}

