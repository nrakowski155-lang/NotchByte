// rea decompile_all
// name: FUN_1002f90c4
// address: 0x1002f90c4
// body: available
// range: 0x1002f90c4-0x1002f915b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002f9158 to 0x1002f9e14 FUN_1002f9e14 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1002f90c4(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  
  FUN_1002f9e14(param_3);
  FUN_1002f9e14(param_4);
  FUN_1002f9e48(param_1,param_1 + 0x160,param_3,param_4,0x58);
  lVar2 = 0x580;
  do {
    uVar5 = param_1[1];
    uVar4 = *param_1;
    auVar3 = NEON_ext(*(undefined1 (*) [16])(param_1 + 0xae),*(undefined1 (*) [16])(param_1 + 0xb0),
                      10,1);
    lVar1 = param_2 + lVar2;
    *(short *)(lVar1 + -0x578) = auVar3._8_2_ + (short)uVar5;
    *(short *)(lVar1 + -0x576) = auVar3._10_2_ + (short)((ulong)uVar5 >> 0x10);
    *(short *)(lVar1 + -0x574) = auVar3._12_2_ + (short)((ulong)uVar5 >> 0x20);
    *(short *)(lVar1 + -0x572) = auVar3._14_2_ + (short)((ulong)uVar5 >> 0x30);
    *(short *)(lVar1 + -0x580) = auVar3._0_2_ + (short)uVar4;
    *(short *)(lVar1 + -0x57e) = auVar3._2_2_ + (short)((ulong)uVar4 >> 0x10);
    *(short *)(lVar1 + -0x57c) = auVar3._4_2_ + (short)((ulong)uVar4 >> 0x20);
    *(short *)(lVar1 + -0x57a) = auVar3._6_2_ + (short)((ulong)uVar4 >> 0x30);
    lVar2 = lVar2 + 0x10;
    param_1 = param_1 + 2;
  } while (lVar2 != 0xb00);
  *(undefined2 *)(param_2 + 0x57e) = 0;
  *(undefined4 *)(param_2 + 0x57a) = 0;
  FUN_1002f9e14(param_2);
  return;
}

