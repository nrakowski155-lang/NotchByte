// rea decompile_all
// name: FUN_10058b334
// address: 0x10058b334
// body: available
// range: 0x10058b334-0x10058b3d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058b334(void)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  ulong uVar8;
  long unaff_x20;
  long local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  
  lVar1 = *(long *)(unaff_x20 + 0x10);
  uVar3 = *(undefined8 *)(unaff_x20 + 0x18);
  uVar2 = *(undefined8 *)(unaff_x20 + 0x20);
  uVar4 = *(undefined8 *)(unaff_x20 + 0x28);
  lVar5 = 0;
  local_70 = lVar1;
  uStack_68 = uVar3;
  local_60 = uVar2;
  uStack_58 = uVar4;
  FUN_10058a4e8(0,&local_70);
  uVar7 = (ulong)*(byte *)(*(long *)(lVar5 + -8) + 0x50);
  lVar5 = *(long *)(*(long *)(lVar5 + -8) + 0x40);
  uVar8 = (ulong)*(byte *)(*(long *)(lVar1 + -8) + 0x50);
  uVar6 = 0;
  local_70 = lVar1;
  uStack_68 = uVar3;
  local_60 = uVar2;
  uStack_58 = uVar4;
  FUN_10058a4e8(0,&local_70);
  FUN_10058ad7c(unaff_x20 +
                ((uVar7 + 0x30 & (uVar7 ^ 0xffffffffffffffff)) + lVar5 + uVar8 &
                (uVar8 ^ 0xffffffffffffffff)),uVar6);
  return;
}

