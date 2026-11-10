// rea decompile_all
// name: FUN_10023f7d8
// address: 0x10023f7d8
// body: available
// range: 0x10023f7d8-0x10023f973 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x10023f970 to 0x10059d5b8 _swift_bridgeObjectRelease (external=false, thunk=true, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023f7d8(byte *param_1,long param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  uVar3 = *(undefined8 *)(param_2 + 0x18);
  uVar2 = 0xff;
  _swift_getAssociatedTypeWitness(0xff,uVar3,uVar1,0x10068af34,&TargetProtocolRequirement_10068af44)
  ;
  _swift_getAssociatedConformanceWitness
            (uVar3,uVar1,uVar2,0x10068af34,&TargetProtocolRequirement_10068af3c);
  lVar4 = 0;
  _swift_getAssociatedTypeWitness(0,uVar3,uVar2,0x10068b040,&TargetProtocolRequirement_10068b068);
  lVar9 = *(long *)(lVar4 + -8);
  uVar7 = (ulong)*(byte *)(lVar9 + 0x50);
  uVar8 = ~uVar7;
  lVar6 = *(long *)(lVar9 + 0x40);
  if (*(uint *)(lVar9 + 0x54) < 0xfe) {
    if ((2 < *param_1) && (*param_1 != 2)) goto LAB_10023f8cc;
  }
  else {
    uVar5 = (ulong)(param_1 + uVar7 + 1) & uVar8;
    (**(code **)(lVar9 + 0x30))(uVar5,*(uint *)(lVar9 + 0x54),lVar4);
    if ((int)uVar5 != 0) goto LAB_10023f8cc;
  }
  (**(code **)(lVar9 + 8))((ulong)(param_1 + uVar7 + 1) & uVar8,lVar4);
LAB_10023f8cc:
  _swift_getAssociatedConformanceWitness
            (uVar3,uVar2,lVar4,0x10068b040,&TargetProtocolRequirement_10068b048);
  lVar9 = 0;
  _swift_getAssociatedTypeWitness(0,uVar3,lVar4,0x10068b0fc,&TargetProtocolRequirement_10068b114);
  lVar4 = *(long *)(lVar9 + -8);
  uVar5 = (ulong)*(byte *)(lVar4 + 0x50);
  uVar7 = (ulong)(param_1 + uVar5 + (uVar7 + 1 & uVar8) + lVar6) & (uVar5 ^ 0xffffffffffffffff);
  (**(code **)(lVar4 + 8))(uVar5 + 1 + uVar7 & (uVar5 ^ 0xffffffffffffffff),lVar9);
  _swift_bridgeObjectRelease
            (*(undefined8 *)
              (((uVar5 + 1 & (uVar5 ^ 0xffffffffffffffff)) + *(long *)(lVar4 + 0x40) + uVar7 &
               0xfffffffffffffff8) + 0x10));
  return;
}

