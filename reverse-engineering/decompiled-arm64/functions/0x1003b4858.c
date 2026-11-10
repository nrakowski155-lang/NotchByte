// rea decompile_all
// name: FUN_1003b4858
// address: 0x1003b4858
// body: available
// range: 0x1003b4858-0x1003b4a8f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Removing unreachable block (ram,0x0001003b497c) */
/* WARNING: Removing unreachable block (ram,0x0001003b491c) */
/* WARNING: Removing unreachable block (ram,0x0001003b499c) */
/* WARNING: Removing unreachable block (ram,0x0001003b49d8) */
/* WARNING: Removing unreachable block (ram,0x0001003b49c4) */
/* WARNING: Removing unreachable block (ram,0x0001003b49e0) */

void FUN_1003b4858(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  long *plVar5;
  int *piVar6;
  long unaff_x22;
  long lVar7;
  undefined8 uVar8;
  undefined8 *local_48 [2];
  
  if (*(char *)(*(long *)(unaff_x22 + 0x290) + (long)*(int *)(*(long *)(unaff_x22 + 0x288) + 0x34))
      == '\x01') {
    uVar3 = 0x20;
    thunk_FUN_10034dcfc();
  }
  else {
    uVar3 = 0;
    param_2 = 0;
    param_3 = 0;
    param_4 = 0;
  }
  *(undefined8 *)(unaff_x22 + 0x2b0) = param_4;
  *(undefined8 *)(unaff_x22 + 0x2a8) = param_3;
  *(undefined8 *)(unaff_x22 + 0x2a0) = param_2;
  *(undefined8 *)(unaff_x22 + 0x298) = uVar3;
  uVar8 = *(undefined8 *)(unaff_x22 + 0x268);
  FUN_1003a5030(uVar8);
  _swift_unknownObjectRetain(uVar3);
  FUN_1003b90b4(unaff_x22 + 0x138,uVar8,uVar3,param_2,param_3,param_4);
  uVar8 = *(undefined8 *)(unaff_x22 + 0x268);
  _swift_unknownObjectRelease(uVar3);
  FUN_1003a4fc8(uVar8);
  puVar4 = (undefined8 *)0x0;
  FUN_100334ed0(0,0x400,0,PTR___swiftEmptyArrayStorage_1007028e8);
  local_48[0] = puVar4;
  FUN_10043af40();
  *(undefined8 **)(unaff_x22 + 0x2b8) = puVar4;
  uVar3 = *puVar4;
  uVar2 = *(undefined1 *)(puVar4 + 1);
  FUN_1003b99f0(unaff_x22 + 0x138);
  FUN_1003b8b28(uVar3,uVar2,1,local_48,unaff_x22 + 0x138);
  *(undefined8 *)(unaff_x22 + 0x2c0) = 0;
  lVar7 = *(long *)(unaff_x22 + 0x288);
  FUN_1003b9b24(unaff_x22 + 0x138);
  FUN_1003b9b24(unaff_x22 + 0x138);
  puVar4 = local_48[0];
  *(undefined8 **)(unaff_x22 + 0x2c8) = local_48[0];
  uVar3 = *(undefined8 *)(lVar7 + 0x10);
  lVar7 = *(long *)(lVar7 + 0x18);
  piVar6 = *(int **)(lVar7 + 8);
  iVar1 = *piVar6;
  plVar5 = (long *)(ulong)(uint)piVar6[1];
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x2d0) = plVar5;
  *plVar5 = unaff_x22;
  plVar5[1] = (long)FUN_1003b4a90;
                    /* WARNING: Could not recover jumptable at 0x0001003b4a8c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)((long)iVar1 + (long)piVar6))
            (puVar4,*(undefined8 *)(unaff_x22 + 0x270),*(undefined8 *)(unaff_x22 + 0x278),uVar3,
             lVar7);
  return;
}

