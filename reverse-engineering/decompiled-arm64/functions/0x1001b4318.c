// rea decompile_all
// name: FUN_1001b4318
// address: 0x1001b4318
// body: available
// range: 0x1001b4318-0x1001b43c3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1001b43c0 to 0x1001b3180 FUN_1001b3180 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001b4318(undefined8 param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  Date DVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long unaff_x20;
  long unaff_x22;
  undefined8 uVar7;
  ulong uVar8;
  
  DVar3 = Foundation::Date::typeMetadataAccessor();
  uVar6 = (ulong)*(byte *)(*(long *)(DVar3.unknown + -8) + 0x50);
  uVar8 = uVar6 + 0x28 & (uVar6 ^ 0xffffffffffffffff);
  lVar5 = *(long *)(*(long *)(DVar3.unknown + -8) + 0x40);
  uVar1 = *(undefined8 *)(unaff_x20 + 0x10);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x18);
  uVar7 = *(undefined8 *)(unaff_x20 + 0x20);
  plVar4 = (long *)(ulong)DAT_10076bfc4;
  _swift_task_alloc();
  *(long **)(unaff_x22 + 0x10) = plVar4;
  *plVar4 = unaff_x22;
  plVar4[1] = (long)thunk_FUN_100021260;
  FUN_1001b3180(plVar4,param_1,uVar1,uVar2,uVar7,unaff_x20 + uVar8,
                unaff_x20 + (lVar5 + uVar6 + uVar8 & (uVar6 ^ 0xffffffffffffffff)));
  return;
}

