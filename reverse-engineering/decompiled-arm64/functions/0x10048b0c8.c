// rea decompile_all
// name: FUN_10048b0c8
// address: 0x10048b0c8
// body: available
// range: 0x10048b0c8-0x10048b1c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10048b1c4 to 0x1004882bc FUN_1004882bc (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10048b0c8(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  Date DVar3;
  undefined *puVar4;
  long *plVar5;
  ulong uVar6;
  long unaff_x20;
  long unaff_x22;
  undefined8 uVar7;
  ulong uVar8;
  undefined8 uVar9;
  ulong uVar10;
  undefined8 uVar11;
  
  DVar3 = Foundation::Date::typeMetadataAccessor();
  uVar6 = (ulong)*(byte *)(*(long *)(DVar3.unknown + -8) + 0x50);
  uVar10 = uVar6 + 0x48 & (uVar6 ^ 0xffffffffffffffff);
  uVar8 = *(long *)(*(long *)(DVar3.unknown + -8) + 0x40) + uVar10 + 7 & 0xfffffffffffffff8;
  puVar4 = &DAT_100778de0;
  FUN_1001be828();
  uVar6 = (ulong)*(byte *)(*(long *)(puVar4 + -8) + 0x50);
  uVar6 = uVar8 + uVar6 + 8 & (uVar6 ^ 0xffffffffffffffff);
  uVar1 = *(undefined8 *)(unaff_x20 + 0x10);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x18);
  uVar7 = *(undefined8 *)(unaff_x20 + 0x20);
  uVar9 = *(undefined8 *)(unaff_x20 + uVar8);
  uVar11 = *(undefined8 *)
            (unaff_x20 + (*(long *)(*(long *)(puVar4 + -8) + 0x40) + uVar6 + 7 & 0xfffffffffffffff8)
            );
  plVar5 = (long *)(ulong)DAT_100778df4;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x10) = plVar5;
  *plVar5 = unaff_x22;
  plVar5[1] = (long)FUN_1003b8790;
  FUN_1004882bc(plVar5,param_1,uVar1,uVar2,uVar7,unaff_x20 + 0x28,unaff_x20 + uVar10,uVar9,
                unaff_x20 + uVar6,uVar11);
  return;
}

