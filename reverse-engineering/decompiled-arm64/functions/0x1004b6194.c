// rea decompile_all
// name: FUN_1004b6194
// address: 0x1004b6194
// body: available
// range: 0x1004b6194-0x1004b62e7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


undefined8 * FUN_1004b6194(undefined8 *param_1,int *param_2)

{
  undefined1 uVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = (uint)*(byte *)(param_2 + 10);
  if (5 < *(byte *)(param_2 + 10)) {
    uVar2 = *param_2 + 6;
  }
  if ((int)uVar2 < 3) {
    if (uVar2 == 0) {
      lVar3 = *(long *)(param_2 + 6);
      param_1[4] = *(undefined8 *)(param_2 + 8);
      param_1[3] = lVar3;
      (*(code *)**(undefined8 **)(lVar3 + -8))(param_1);
      *(undefined1 *)(param_1 + 5) = 0;
      return param_1;
    }
    if (uVar2 == 1) {
      lVar3 = *(long *)(param_2 + 6);
      param_1[4] = *(undefined8 *)(param_2 + 8);
      param_1[3] = lVar3;
      (*(code *)**(undefined8 **)(lVar3 + -8))(param_1);
      uVar1 = 1;
    }
    else {
      if (uVar2 != 2) {
LAB_1004b627c:
        uVar4 = *(undefined8 *)param_2;
        uVar6 = *(undefined8 *)(param_2 + 6);
        uVar5 = *(undefined8 *)(param_2 + 4);
        param_1[1] = *(undefined8 *)(param_2 + 2);
        *param_1 = uVar4;
        param_1[3] = uVar6;
        param_1[2] = uVar5;
        uVar4 = *(undefined8 *)((long)param_2 + 0x19);
        *(undefined8 *)((long)param_1 + 0x21) = *(undefined8 *)((long)param_2 + 0x21);
        *(undefined8 *)((long)param_1 + 0x19) = uVar4;
        return param_1;
      }
      lVar3 = *(long *)(param_2 + 6);
      param_1[4] = *(undefined8 *)(param_2 + 8);
      param_1[3] = lVar3;
      (*(code *)**(undefined8 **)(lVar3 + -8))(param_1);
      uVar1 = 2;
    }
  }
  else if (uVar2 == 3) {
    lVar3 = *(long *)(param_2 + 6);
    param_1[4] = *(undefined8 *)(param_2 + 8);
    param_1[3] = lVar3;
    (*(code *)**(undefined8 **)(lVar3 + -8))(param_1);
    uVar1 = 3;
  }
  else if (uVar2 == 4) {
    lVar3 = *(long *)(param_2 + 6);
    param_1[4] = *(undefined8 *)(param_2 + 8);
    param_1[3] = lVar3;
    (*(code *)**(undefined8 **)(lVar3 + -8))(param_1);
    uVar1 = 4;
  }
  else {
    if (uVar2 != 5) goto LAB_1004b627c;
    lVar3 = *(long *)(param_2 + 6);
    param_1[4] = *(undefined8 *)(param_2 + 8);
    param_1[3] = lVar3;
    (*(code *)**(undefined8 **)(lVar3 + -8))(param_1);
    uVar1 = 5;
  }
  *(undefined1 *)(param_1 + 5) = uVar1;
  return param_1;
}

