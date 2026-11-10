// rea decompile_all
// name: FUN_100268b80
// address: 0x100268b80
// body: available
// range: 0x100268b80-0x100268c7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


uint FUN_100268b80(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                  long param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  undefined8 *unaff_x20;
  long unaff_x21;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined1 auStack_68 [24];
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar5 = unaff_x20[1];
  uVar4 = *unaff_x20;
  uVar6 = unaff_x20[2];
  uVar7 = (undefined1)unaff_x20[3];
  FUN_10026c308(auStack_68,param_2,&DAT_10071efd0,param_4,&PTR_PTR_10071eff8,param_6);
  if (unaff_x21 == 0) {
    FUN_10026929c(param_1,param_3,
                  *(undefined8 *)(*(long *)(*(long *)(*(long *)(param_5 + 8) + 8) + 8) + 8));
    puVar2 = auStack_68;
    FUN_10003655c(puVar2,local_50);
    uVar3 = *unaff_x20;
    puVar1 = unaff_x20 + 5;
    unaff_x20 = param_1;
    thunk_FUN_10028d564(param_1,param_3,puVar2,*(undefined1 *)puVar1,uVar3,local_50,uStack_48,
                        param_8,uVar4,uVar5,uVar6,uVar7);
    FUN_1000863a4(param_1,param_3);
    FUN_100009f08(auStack_68);
  }
  return (uint)unaff_x20 & 1;
}

